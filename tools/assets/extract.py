"""Regenerate configured asset binaries from the project's original inputs."""
from __future__ import annotations

import argparse
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import subprocess
import struct

if __package__:
    from .payload import payload_size
else:
    from payload import payload_size


def parse_format(value):
    if not isinstance(value, str) or not value.startswith('asset:'):
        return None
    parts = value.split(':')
    if len(parts) not in (2, 3) or not re.fullmatch(r'[A-Za-z_]\w*', parts[1]):
        raise ValueError(f'Invalid typed asset format: {value}')
    count = None
    if len(parts) == 3:
        if not re.fullmatch(r'[0-9]+', parts[2]):
            raise ValueError(f'Invalid asset array count: {value}')
        count = int(parts[2])
    payload_size(parts[1], count)
    return parts[1], count


def load_symbols(path, required=None):
    text = Path(path).read_text(encoding='utf-8')
    symbols = {}
    for match in re.finditer(r'(?m)^(\w+) = (\.\w+):(0x[0-9a-fA-F]+);\s*//[^\n]*?type:object[^\n]*?size:(0x[0-9a-fA-F]+)', text):
        if required is not None and match[1] not in required:
            continue
        if match[1] in symbols:
            raise ValueError(f'Ambiguous retail symbol: {match[1]}')
        symbols[match[1]] = {'section': match[2], 'offset': int(match[3], 16), 'size': int(match[4], 16)}
    return symbols


def rel_section_definitions(path):
    """Read DTK's ordered logical REL section definitions, including BSS."""
    definitions = []
    reading = False
    lines = Path(path).read_text(encoding='utf-8').splitlines()
    if sum(line.strip() == 'Sections:' for line in lines) != 1:
        raise ValueError(f'{path}: expected exactly one Sections header')
    for line in lines:
        text = line.strip()
        if not text or text.startswith(('//', '#')):
            continue
        if text == 'Sections:':
            reading = True
            continue
        if not reading:
            continue
        if re.match(r'[^\s:]+\s*:', text):
            break
        tokens = text.split()
        if not re.fullmatch(r'\.[A-Za-z_]\w*', tokens[0]):
            raise ValueError(f'{path}: invalid logical section name')
        address = 0
        for token in tokens[1:]:
            attribute, separator, value = token.partition(':')
            if not separator or attribute not in ('type', 'align', 'vaddr'):
                raise ValueError(f'{path}: invalid section attribute: {token}')
            if attribute == 'type':
                if value not in ('code', 'text', 'data', 'rodata', 'bss'):
                    raise ValueError(f'{path}: invalid section type: {value}')
                continue
            if not re.fullmatch(r'(?:0[xX][0-9A-Fa-f]+|[0-9]+)', value):
                raise ValueError(f'{path}: invalid section {attribute}: {value}')
            number = int(value[2:], 16) if value.lower().startswith('0x') else int(value, 10)
            if not 0 <= number <= 0xFFFFFFFF:
                raise ValueError(f'{path}: section {attribute} exceeds u32')
            if attribute == 'vaddr':
                address = number
        definitions.append((tokens[0], address))
    if not definitions or len({name for name, _ in definitions}) != len(definitions):
        raise ValueError(f'{path}: missing or duplicate logical sections')
    return definitions


def bind_rel_layout(data, matches, splits):
    """Apply the same nonempty-section order as DTK process_rel/apply_splits."""
    if len(data) < 0x14:
        raise ValueError('Truncated REL header')
    count, table = struct.unpack_from('>II', data, 0xC)
    if table + count * 8 > len(data):
        raise ValueError('REL section table exceeds Original')
    physical = []
    for index in range(count):
        flags, size = struct.unpack_from('>II', data, table + index * 8)
        if size:
            physical.append((index, size, flags & ~1))
    reported = [(int(match[5]), int(match[3], 16), int(match[4], 16)) for match in matches]
    if reported != physical:
        raise ValueError('DTK sections disagree with the Original REL table')
    definitions = rel_section_definitions(splits)
    if len(definitions) != len(physical):
        raise ValueError(f'{splits}: logical/nonempty physical section count differs')
    return definitions


def load_retail_sections(original, dtk, splits=None):
    original = Path(original)
    dol = original.suffix.lower() == '.dol'
    kind = 'dol' if dol else 'rel'
    result = subprocess.run([str(dtk), kind, 'info', str(original)], check=True, stdout=subprocess.PIPE, text=True)
    data = original.read_bytes()
    sections = []
    pattern = (r'(?m)^\s*(\.\w+)\s*\|\s*(0x[0-9a-fA-F]+)\s*\|\s*(0x[0-9a-fA-F]+)\s*\|\s*(0x[0-9a-fA-F]+)\s*$' if dol else
               r'(?m)^\s*(\.\w+)\s*\|\s*(\w+)\s*\|\s*(0x[0-9a-fA-F]+)\s*\|\s*(0x[0-9a-fA-F]+)\s*\|\s*(\d+)\s*$')
    matches = list(re.finditer(pattern, result.stdout))
    definitions = bind_rel_layout(data, matches, splits) if not dol and splits is not None else None
    for ordinal, match in enumerate(matches):
        if dol:
            address, size, offset = (int(match[index], 16) for index in (2, 3, 4))
        else:
            address, size, offset = 0, int(match[3], 16), int(match[4], 16)
        name = match[1]
        if definitions is not None:
            name, address = definitions[ordinal]
        if not offset:
            continue  # Runtime BSS is not a disc payload.
        if offset + size > len(data):
            raise ValueError(f'{original}: stored section exceeds original file')
        sections.append({'name': name, 'address': address, 'size': size, 'file_offset': offset, 'data': data[offset:offset + size]})
    if not sections:
        raise ValueError(f'{original}: no stored sections found in DTK info')
    return sections, dol


def bind_sections(symbols, sections, dol=False):
    """Map configured logical names to actual physical Original section bytes."""
    result = {}
    views = {}
    for name, symbol in symbols.items():
        if dol:
            candidates = [section for section in sections if section['address'] <= symbol['offset'] < section['address'] + section['size']]
        else:
            candidates = [section for section in sections if section['name'] == symbol['section']]
        if not candidates:
            continue
        if len(candidates) != 1:
            raise ValueError(f'{name}: ambiguous Original section binding')
        section = candidates[0]
        logical = symbol['section']
        if logical in views and views[logical] != section['data']:
            raise ValueError(f'{logical}: configured section spans multiple physical sections')
        views[logical] = section['data']
        result[name] = dict(symbol, offset=symbol['offset'] - section['address'], address=symbol['offset'])
    return result, views


def extract_payloads(entries, symbols, retail_sections):
    outputs = {}
    for entry in entries:
        if not entry.get('binary'):
            continue
        binary = entry['binary'].replace('\\', '/')
        path = PurePosixPath(binary)
        if not binary.startswith('assets/') or path.is_absolute() or '..' in path.parts or ':' in binary:
            raise ValueError(f'Invalid generated asset path: {binary}')
        name = entry['symbol']
        if name not in symbols:
            raise ValueError(f'{name}: missing retail symbol binding')
        symbol = symbols[name]
        typed = parse_format(entry.get('custom_type'))
        if typed and payload_size(*typed) != symbol['size']:
            raise ValueError(f'{name}: extraction symbol size differs from typed payload size')
        if symbol['section'] not in retail_sections:
            raise ValueError(f'{name}: no stored retail section')
        data = retail_sections[symbol['section']]
        start, size = symbol['offset'], symbol['size']
        if start < 0 or start + size > len(data):
            raise ValueError(f'{name}: extraction exceeds the retail section')
        if binary in outputs:
            raise ValueError(f'Duplicate generated asset path: {binary}')
        outputs[binary] = data[start:start + size]
    return outputs


def write_outputs(outputs, destination):
    destination = Path(destination)
    for name, data in outputs.items():
        path = destination / name
        path.parent.mkdir(parents=True, exist_ok=True)
        if not path.is_file() or path.read_bytes() != data:
            path.write_bytes(data)


def file_states(root, names):
    """[size, mtime_ns] of each generated file (None if missing), one scandir per directory."""
    folders = {}
    for name in names:
        folder, _, leaf = name.rpartition('/')
        folders.setdefault(folder, []).append(leaf)
    states = {}
    for folder, leaves in sorted(folders.items()):
        try:
            with os.scandir(Path(root) / folder) as entries:
                found = {entry.name: entry for entry in entries}
        except FileNotFoundError:
            found = {}
        for leaf in leaves:
            entry = found.get(leaf)
            stat = entry.stat() if entry is not None and entry.is_file() else None
            states[f'{folder}/{leaf}'] = None if stat is None else [stat.st_size, stat.st_mtime_ns]
    return states


class RunStamp:
    """Skip a rerun when its inputs and outputs are exactly as the last successful run left them.

    The key hashes every input (callers pass their bytes or stat data); the stamp also records
    size+mtime of every output, so a missing, damaged or foreign-written output forces a rerun.
    """

    def __init__(self, path, *inputs):
        digest = hashlib.sha256()
        for tool in (Path(__file__).with_name('extract.py'), Path(__file__).with_name('payload.py')):
            digest.update(tool.read_bytes())
        for value in inputs:
            data = value if isinstance(value, bytes) else json.dumps(value, sort_keys=True).encode()
            digest.update(len(data).to_bytes(8, 'little') + data)
        self.path, self.key = Path(path), digest.hexdigest()

    def fresh(self, root, names):
        try:
            stamp = json.loads(self.path.read_text(encoding='utf-8'))
        except (OSError, ValueError):
            return False
        states = file_states(root, names)
        return stamp == {'key': self.key, 'outputs': states} and None not in states.values()

    def save(self, root, names):
        self.path.parent.mkdir(parents=True, exist_ok=True)
        self.path.write_text(json.dumps({'key': self.key, 'outputs': file_states(root, names)}), encoding='utf-8')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--config', required=True, type=Path)
    parser.add_argument('--module', required=True)
    parser.add_argument('--symbols', required=True, type=Path)
    parser.add_argument('--splits', type=Path)
    parser.add_argument('--original', required=True, type=Path)
    parser.add_argument('--dtk', required=True, type=Path)
    parser.add_argument('--out', required=True, type=Path)
    args = parser.parse_args()
    project = json.loads(args.config.read_text(encoding='utf-8'))
    modules = [project, *project.get('modules', [])]
    matches = [module for module in modules if module['name'] == args.module]
    if len(matches) != 1:
        raise ValueError(f'No unambiguous configured module: {args.module}')
    entries = matches[0].get('extract', [])
    dtk = args.dtk.stat() if args.dtk.is_file() else None
    stamp = RunStamp(args.out.parent / '.asset-stamps' / f'extract-{args.module}.json', args.module, entries,
                     args.symbols.read_bytes(), args.splits.read_bytes() if args.splits else None,
                     args.original.read_bytes(), [str(args.dtk), dtk and [dtk.st_size, dtk.st_mtime_ns]])
    binaries = sorted(entry['binary'].replace('\\', '/') for entry in entries if entry.get('binary'))
    if stamp.fresh(args.out, binaries):
        return
    sections, dol = load_retail_sections(args.original, args.dtk, args.splits)
    required = {entry['symbol'] for entry in entries if entry.get('binary')}
    symbols, views = bind_sections(load_symbols(args.symbols, required), sections, dol)
    outputs = extract_payloads(entries, symbols, views)
    write_outputs(outputs, args.out)
    stamp.save(args.out, sorted(outputs))


if __name__ == '__main__':
    main()

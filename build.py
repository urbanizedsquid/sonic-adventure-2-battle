#!/usr/bin/env python3
"""Build GSNE8P and verify the linked DOL and RELs against the retail manifest."""

import argparse
from bisect import bisect_left
from collections import defaultdict
from concurrent.futures import ProcessPoolExecutor
from functools import partial
import hashlib
import io
import json
import mmap
import os
from pathlib import Path
import platform
import posixpath
import re
import shutil
import stat
import struct
import subprocess
import sys
import tarfile
import tempfile
import textwrap
import time
import urllib.error
import urllib.request
import zipfile

from tools.assets.disc import _required_inputs
from tools.assets.extract import RunStamp, bind_sections, extract_payloads, load_symbols, parse_format, rel_section_definitions
from tools.assets.payload import format_payload, layout_for, layout_size
from tools.prs_decode import decompress_prs
from tools.project import verify_source_link_manifest


ROOT = Path(__file__).resolve().parent
MANIFEST = Path("config/GSNE8P/build.sha1")
OUTPUT = Path("build/GSNE8P")
FILE_COUNT = 95
DSPTOOL_TAG = "2609b"
ASSET_ENTRY = re.compile(
    r"(?m)^(?P<indent> {0,2})- symbol: ['\"]?(?P<selector>[^\n'\"]+)['\"]?\n"
    r"(?:(?P=indent)  binary: ['\"]?(?P<binary>[^\n'\"]+)['\"]?\n)?"
    r"(?P=indent)  header: ['\"]?(?P<header>[^\n'\"]+)['\"]?\n"
    r"(?P=indent)  header_type: ['\"]?none['\"]?\n"
    r"(?P=indent)  custom_type: ['\"]?(?P<format>asset:[A-Za-z_0-9:]+)['\"]?\n"
    r"(?:(?P=indent)  custom_data: (?P<bank>\{[^\n]+\})\n)?"
)
COMPILER_TEXT = {".c", ".cc", ".cp", ".cpp", ".cxx", ".c++", ".h", ".hh", ".hp", ".hpp", ".hxx",
                 ".h++", ".pch", ".pch++", ".inc"}
INCLUDE_DIRECTIVE = re.compile(rb"(?m)^[ \t\v\f]*#[ \t\v\f]*include(?:_next)?\b([^\r\n]*)")
INCLUDE_LITERAL = re.compile(rb'[ \t\v\f]*(?:"([^"\r\n]+)"|<([^>\r\n]+)>)')
C_COMMENT_OR_LITERAL = re.compile(rb'''/\*.*?\*/|//[^\r\n]*|"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*' ''',
                                  re.DOTALL | re.VERBOSE)


def asset_documents(config: Path):
    """Separate typed asset recipes from the stock splitter's input."""
    body = config.read_text(encoding="utf-8")
    modules = list(re.finditer(r"(?m)^- object: (orig/GSNE8P/files/[^\n]+\.rel)\n", body))
    offsets = [0, *(match.start() for match in modules), len(body)]
    originals = ["orig/GSNE8P/sys/main.dol", *(match[1] for match in modules)]
    for start, end, original in zip(offsets[:-1], offsets[1:], originals, strict=True):
        text = body[start:end]
        rows = []
        for match in ASSET_ENTRY.finditer(text):
            header = match["header"]
            if not header.startswith("assets/") or ".." in Path(header).parts:
                raise ValueError(f"Invalid typed asset header: {header}")
            if match["format"] == "asset:Bank":
                if match["bank"] is None or match["binary"] is not None:
                    raise ValueError(f"Invalid typed asset bank: {header}")
                bank = json.loads(match["bank"])
                if "group" in bank:
                    group = bank["group"]
                    if set(bank) != {"group"} or not isinstance(group, str) or not re.fullmatch(
                        r"(?:[A-Za-z0-9_-]+/)*[A-Za-z0-9_-]+[.]json", group
                    ):
                        raise ValueError(f"Invalid typed asset group path: {group}")
                    rows.append({"header": header, "group": (config.parent / group).as_posix()})
                else:
                    rows.append({"header": header, "members": bank["members"]})
            elif match["bank"] is not None or match["binary"] is None:
                raise ValueError(f"Invalid typed asset recipe: {header}")
            else:
                rows.append({"header": header, "binary": match["binary"],
                             "selector": match["selector"], "format": match["format"]})
        stock = ASSET_ENTRY.sub("", text)
        if re.search(r"(?m)^ +custom_type: ['\"]?asset:", stock):
            raise ValueError(f"A typed recipe in {original} did not match the configured record format")
        # A module with no stock extracts still needs a valid YAML list.
        stock = re.sub(r"(?m)^( {0,2})extract:\n(?!(?:[ \t]*(?:#[^\n]*)?\n)*\1- )",
                       r"\1extract: []\n", stock)
        name = Path(original).stem
        if rows:
            digest, = re.findall(r"(?m)^ {0,2}hash: ([0-9a-f]{40})$", text)
            project = config.parent if name == "main" else config.parent / name
            document = {"original": original, "sha1": digest, "symbols": (project / "symbols.txt").as_posix(),
                        "splits": (project / "splits.txt").as_posix(), "entries": rows}
        else:
            document = None
        yield stock, name, document


def write_if_changed(path: Path, data: bytes) -> bool:
    if path.is_file() and path.read_bytes() == data:
        return False
    path.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=path.parent) as temporary:
        staging = Path(temporary) / path.name
        staging.write_bytes(data)
        staging.replace(path)
    return True


def compiler_include_operands(raw):
    if b"??=" in raw or b"??/" in raw or b"%:" in raw:
        return None
    raw = raw.replace(b"\r\n", b"\n").replace(b"\r", b"\n").replace(b"\\\n", b"")
    if not raw.isascii():
        tokens = C_COMMENT_OR_LITERAL.sub(lambda match: b" " if match[0].startswith(b"/*") else match[0], raw)
        if not tokens.isascii():
            return None
    cleaned = C_COMMENT_OR_LITERAL.sub(
        lambda match: b" " + b"\n" * match[0].count(b"\n") if match[0].startswith(b"/") else match[0], raw
    )
    names = set()
    for match in INCLUDE_DIRECTIVE.finditer(cleaned):
        literal = INCLUDE_LITERAL.match(match[1])
        if literal is None:
            return None
        names.add((literal[1] or literal[2]).decode("ascii").replace("\\", "/").casefold())
    return sorted(names)


def ascii_compiler_inputs(roots, include_roots, generated, cache_path):
    """Find source closures where UTF-8 to Shift JIS conversion is an identity."""
    files = {}
    watched = []
    for root in roots:
        for directory, _, names in os.walk(root):
            parent = Path(directory)
            watched.append(parent)
            for name in names:
                path = parent / name
                if path.suffix.lower() in COMPILER_TEXT:
                    key = path.as_posix().casefold()
                    files[key] = path
                    watched.append(path)

    detector = hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    try:
        cached = json.loads(cache_path.read_bytes())
    except (OSError, ValueError):
        cached = {}
    prior = cached.get("files", {}) if cached.get("detector") == detector else {}
    scanned = {}
    readers = defaultdict(set)
    wrapped = set()
    generated = {name.casefold() for name in generated}
    include_roots = tuple(path.as_posix().casefold() for path in include_roots)
    authored_basenames = {key.rpartition("/")[2] for key in files}
    for key, path in files.items():
        metadata = path.stat(follow_symlinks=False)
        attributes = getattr(metadata, "st_file_attributes", 0)
        identity = [metadata.st_mtime_ns, metadata.st_size, metadata.st_ino, metadata.st_mode, attributes]
        previous = prior.get(key)
        if previous is not None and identity == previous[0]:
            includes = previous[1]
        elif stat.S_ISLNK(metadata.st_mode) or attributes & stat.FILE_ATTRIBUTE_REPARSE_POINT:
            includes = None
        else:
            includes = compiler_include_operands(path.read_bytes())
        scanned[key] = [identity, includes]
        if includes is None:
            wrapped.add(key)
            continue
        for name in includes:
            if name.startswith("/") or ":" in name:
                wrapped.add(key)
                break
            if name in generated and name.rpartition("/")[2] not in authored_basenames:
                continue
            candidates = {posixpath.normpath(posixpath.join(parent, name))
                          for parent in (posixpath.dirname(key), *include_roots)} & files.keys()
            if not candidates and name not in generated:
                wrapped.add(key)
                break
            for candidate in candidates:
                readers[candidate].add(key)

    pending = list(wrapped)
    while pending:
        for reader in readers[pending.pop()] - wrapped:
            wrapped.add(reader)
            pending.append(reader)
    if prior != scanned:
        write_if_changed(cache_path, json.dumps({"detector": detector, "files": scanned},
                                               separators=(",", ":")).encode("utf-8"))
    return files.keys() - wrapped, watched


def depfile_path(path: Path) -> str:
    return path.as_posix().replace("$", "$$").replace("#", r"\#").replace(" ", r"\ ")


def scan_source_encoding(plan: Path, output: Path):
    inputs = json.loads(plan.read_bytes())
    result, watched = ascii_compiler_inputs(
        [Path(path) for path in inputs["source_roots"]],
        [Path(path) for path in inputs["include_roots"]],
        inputs["generated_headers"],
        plan.with_name(".compiler-encoding-cache.json"),
    )
    ordered = sorted(path.as_posix() for path in watched)
    # Keep the optional watcher nodes distinct from the stock compiler's
    # relative, required source inputs in Ninja. A checkout may remove either.
    depfile = output.with_suffix(".d")
    dependencies = " ".join(depfile_path(ROOT / path) for path in ordered)
    write_if_changed(depfile, f"{depfile_path(output)}: {dependencies}\n".encode("utf-8"))
    write_if_changed(output, json.dumps([sorted(result), ordered], separators=(",", ":")).encode("utf-8"))
    return result, [Path(path) for path in ordered]


def asset_build_inputs(config: Path, out_dir: Path):
    """Write cacheable per-module recipes and a stock config with no typed extracts."""
    slim = out_dir / "split.yml"
    stock_parts = []
    plans = []
    for stock, name, document in asset_documents(config):
        stock_parts.append(stock)
        if document:
            path = out_dir / ".asset-sources" / (name + ".json")
            write_if_changed(path, json.dumps(document, separators=(",", ":")).encode())
            plans.append((name, path, document))
    write_if_changed(slim, "".join(stock_parts).encode())
    plan_names = json.dumps([path.name for _, path, _ in plans]).encode()
    write_if_changed(out_dir / ".asset-sources" / "plans.json", plan_names)
    return slim, plans


def stored_sections(original: Path, splits: Path, data: bytes):
    """Pair the disc's nonempty physical sections with the configured DTK layout."""
    sections = []
    if original.suffix == ".dol":
        headers = zip(struct.unpack_from(">18I", data), struct.unpack_from(">18I", data, 0x48),
                      struct.unpack_from(">18I", data, 0x90))
        physical = [(i, "", offset, address, size, i < 7)
                    for i, (offset, address, size) in enumerate(headers) if offset and size]
    else:
        count, table = struct.unpack_from(">II", data, 0xC)
        if table + 8 * count > len(data):
            raise ValueError(f"Truncated retail section table in {original}")
        headers = [(i, flags, size) for i in range(count)
                   for flags, size in [struct.unpack_from(">II", data, table + 8 * i)] if size]
        layout = rel_section_definitions(splits)
        physical = [(i, name, flags & ~1, address, size, bool(flags & 1))
                    for (i, flags, size), (name, address) in zip(headers, layout, strict=True)]
    for index, name, offset, address, size, executable in physical:
        if not offset:
            continue
        if offset + size > len(data):
            raise ValueError(f"Stored section exceeds retail file: {original}")
        sections.append({"name": name, "address": address, "size": size, "index": index,
                         "executable": executable, "data": data[offset:offset + size]})
    return sections


def asset_symbol(selector: str, symbols):
    name, marked, coordinate = selector.partition("!")
    if name not in symbols:
        raise ValueError(f"Missing retail object selector: {selector}")
    symbol = symbols[name]
    if marked:
        section, separator, address = coordinate.partition(":")
        if not separator or section != symbol["section"] or int(address, 16) != symbol["address"]:
            raise ValueError(f"Retail object selector moved: {selector}")
    return name


def retail_rel_relocation_bytes(data: bytes, original: Path, expected_references=None):
    """Return the byte offsets written by relocations in each retail REL section."""
    if len(data) < 0x30:
        raise ValueError(f"Truncated retail REL: {original}")
    module, count, section_table = struct.unpack_from(">I8xII", data)
    imports, import_size = struct.unpack_from(">II", data, 0x28)
    if (not module or not count or section_table < 0x30 or section_table + count * 8 > len(data)
            or import_size % 8 or imports < 0x30 or imports + import_size > len(data)):
        raise ValueError(f"Invalid retail REL tables: {original}")
    sizes = [struct.unpack_from(">I", data, section_table + index * 8 + 4)[0] for index in range(count)]
    streams = dict(struct.iter_unpack(">II", data[imports:imports + import_size]))
    if len(streams) * 8 != import_size or any(not 0x30 <= offset < len(data) for offset in streams.values()):
        raise ValueError(f"Invalid retail REL imports: {original}")

    touched = defaultdict(set)
    verified = set()
    imports_by_start = defaultdict(set)
    if expected_references:
        for target_module, start in streams.items():
            imports_by_start[start].add(target_module)
    starts = sorted(set(streams.values()))
    for start, end in zip(starts, [*starts[1:], len(data)]):
        section, address = None, 0
        for position in range(start, end - 7, 8):
            delta, kind, ordinal = struct.unpack_from(">HBB", data, position)
            if kind == 203:  # R_DOLPHIN_END
                break
            if kind == 202:  # R_DOLPHIN_SECTION
                if ordinal >= count or not sizes[ordinal]:
                    raise ValueError(f"Invalid retail REL relocation section: {original}")
                section, address = ordinal, 0
                continue
            address += delta
            if kind in (0, 201):  # R_PPC_NONE or R_DOLPHIN_NOP
                continue
            width = 2 if kind in (3, 4, 5, 6, 109) else 4
            if section is None or kind >= 202 or address + width > sizes[section]:
                raise ValueError(f"Invalid retail REL relocation: {original}")
            touched[section].update(range(address, address + width))
            if expected_references and (section, address) in expected_references:
                site = (section, address)
                target, addend = expected_references[site]
                actual = struct.unpack_from(">I", data, position + 4)[0]
                if (kind != 1 or imports_by_start[start] != {module} or site in verified
                        or ordinal != target or actual != addend):
                    raise ValueError(f"Unexpected retail reference at section {section}:{address:#x} in {original}")
                verified.add(site)
        else:
            raise ValueError(f"Unterminated retail REL relocation stream: {original}")
    if expected_references and verified != expected_references.keys():
        raise ValueError(f"Missing retail asset reference in {original}: {expected_references.keys() - verified}")
    return {section: sorted(sites) for section, sites in touched.items()}


def reference_offsets(layout, offset=0):
    if layout[0] == "reference":
        yield offset
    elif layout[0] == "record":
        for field in layout[1]:
            yield from reference_offsets(field, offset)
            offset += layout_size(field)
    elif layout[0] == "array":
        width = layout_size(layout[2])
        for index in range(layout[1]):
            yield from reference_offsets(layout[2], offset + index * width)


def bind_bank_references(leaves, symbols, sections):
    expected = {}
    for entry in leaves:
        if "references" not in entry:
            continue
        ctype, count = parse_format(entry["custom_type"])
        layout = layout_for(ctype)
        size = layout_size(layout)
        offsets = [offset + index * size for index in range(1 if count is None else count)
                   for offset in reference_offsets(layout)]
        descriptors = entry["references"]
        if (not ctype.startswith("Fields_") or not isinstance(descriptors, list) or not offsets
                or [ref["offset"] for ref in descriptors] != offsets):
            raise ValueError(f"Reference offsets disagree with the typed layout: {entry['symbol']}")
        model = symbols[entry["symbol"]]
        bindings = []
        for ref in descriptors:
            offset, addend = ref["offset"], ref["addend"]
            field = ref["field"]
            target_name = asset_symbol(ref["target"], symbols)
            if (type(offset) is not int or type(addend) is not int
                    or not isinstance(field, str) or not re.fullmatch(r"[A-Za-z_][A-Za-z_0-9]*", field)
                    or not re.fullmatch(r"[A-Za-z_][A-Za-z_0-9]*", target_name)):
                raise ValueError(f"Invalid named asset reference: {entry['symbol']}")
            target = symbols[target_name]
            target_section = sections[target["section"]]
            target_offset = target["offset"] + addend
            if not 0 <= target_offset < target_section["size"]:
                raise ValueError(f"Asset reference is outside its retail section: {target_name}")
            site = sections[model["section"]]["index"], model["offset"] + offset
            if site in expected:
                raise ValueError(f"Duplicate named asset relocation: {entry['symbol']}")
            expected[site] = target_section["index"], target_offset
            bindings.append((offset, field, target_name, addend))
        entry["bound_references"] = bindings
    return expected


def bank_text(members, data, symbols, sections, relocation_ranges):
    intervals = {}
    definitions = []
    mixed = []
    names = set()
    for entry in members:
        name = entry["name"]
        if not re.fullmatch(r"[A-Za-z_][A-Za-z_0-9]*", name) or name in names:
            raise ValueError(f"Invalid or duplicate bank initializer: {name}")
        names.add(name)
        symbol = symbols[entry["symbol"]]
        section = symbol["section"]
        begin = symbol["offset"]
        end = begin + symbol["size"]
        if section not in sections or sections[section]["executable"]:
            raise ValueError(f"An asset bank may only use stored data: {entry['symbol']}")
        patches = relocation_ranges.get(section, ())
        first, last = bisect_left(patches, begin), bisect_left(patches, end)
        intervals.setdefault(section, []).append((begin, end))
        ctype, count = parse_format(entry["custom_type"])
        if bindings := entry.get("bound_references"):
            required = [byte for offset, _, _, _ in bindings for byte in range(begin + offset, begin + offset + 4)]
            if list(patches[first:last]) != required:
                raise ValueError(f"Undescribed retail relocation in bank record: {entry['symbol']}")
            for _, field, target, addend in bindings:
                aliases = ((f"{name}_{field}_target", target), (f"{name}_{field}_addend", str(addend)))
                if any(alias in names for alias, _ in aliases):
                    raise ValueError(f"Duplicate bank reference macro: {name}")
                names.update(alias for alias, _ in aliases)
                definitions.extend(aliases)
            mixed.append(format_payload(data[entry["binary"]], ctype, count, name=name))
            continue
        if first != last:
            raise ValueError(f"Asset bank member includes a retail relocation: {entry['symbol']}")
        if "ref" in ctype.split("_"):
            raise ValueError(f"Pointer fields must remain in the C owner: {entry['symbol']}")
        value = format_payload(data[entry["binary"]], ctype, count)
        if len(value) > 60_000:
            raise ValueError(f"CodeWarrior needs a standalone include for this initializer: {entry['symbol']}")
        pieces = textwrap.wrap(value, width=3500, break_long_words=False, break_on_hyphens=False)
        if len(pieces) == 1:
            definitions.append((name, pieces[0]))
        else:
            parts = [f"{name}_{index}" for index in range(len(pieces))]
            definitions.extend(zip(parts, pieces))
            definitions.append((name, " ".join(parts)))
    for ranges in intervals.values():
        ranges.sort()
        if any(end > begin for (_, end), (begin, _) in zip(ranges, ranges[1:])):
            raise ValueError("Two members of an asset bank overlap in the retail image")
    guard = members[0]["name"] + "_BANK_INCLUDED"
    contents = "".join(f"#define {name} {value}\n" for name, value in definitions)
    return f"#ifndef {guard}\n#define {guard}\n{contents}{''.join(mixed)}#endif\n"


def render_asset_module(plan: Path, include_root: Path, *, priming: bool = False) -> None:
    recipe = plan.read_bytes()
    document = json.loads(recipe)
    original = ROOT / document["original"]
    data = original.read_bytes()
    if hashlib.sha1(data).hexdigest() != document["sha1"]:
        raise ValueError(f"Unexpected retail input when rendering {original}")
    splits = ROOT / document["splits"]
    symbol_file = ROOT / document["symbols"]
    group_inputs = []
    for row in document["entries"]:
        if "group" in row:
            group_data = (ROOT / row["group"]).read_bytes()
            members = json.loads(group_data)["members"]
            if not isinstance(members, list) or not members:
                raise ValueError(f"Empty or invalid asset group: {row['group']}")
            row["members"] = members
            group_inputs.append(group_data)
    output_names = [entry["header"] for entry in document["entries"]]
    stamp_path = include_root.parent / ".asset-stamps" / f"typed-{plan.stem}.json"
    stamp = None
    if priming or stamp_path.is_file():
        stamp = RunStamp(stamp_path, recipe, document["sha1"], splits.read_bytes(), symbol_file.read_bytes(),
                         Path(__file__).read_bytes(), *group_inputs)
        if stamp.fresh(include_root, output_names):
            return
    sections = stored_sections(original, splits, data)
    dol = original.suffix == ".dol"
    leaves = []
    banks = {}
    for row in document["entries"]:
        if "members" in row:
            members = [{"symbol": entry["symbol"], "name": entry["name"], "custom_type": entry["format"],
                        "binary": f"assets/banked/{row_number:06x}.bin",
                        **({"references": entry["references"]} if "references" in entry else {})}
                       for row_number, entry in enumerate(row["members"], len(leaves))]
            banks[row["header"]] = members
        else:
            members = [{"symbol": row["selector"], "custom_type": row["format"],
                        "binary": row["binary"], "header": row["header"]}]
        leaves.extend(members)
    required = {entry["symbol"].partition("!")[0] for entry in leaves}
    required.update(ref["target"].partition("!")[0] for entry in leaves for ref in entry.get("references", ()))
    symbols, views = bind_sections(load_symbols(symbol_file, required), sections, dol)
    for entry in leaves:
        entry["symbol"] = asset_symbol(entry["symbol"], symbols)
    raw = extract_payloads(leaves, symbols, views)
    location = {section["name"]: section for section in sections}
    relocations = {}
    if dol:
        if any("references" in entry for entry in leaves):
            raise ValueError("Named asset bank references require a retail REL")
        location = {name: next(section for section in sections if section["data"] is view)
                    for name, view in views.items()}
    elif banks:
        reference_sites = bind_bank_references(leaves, symbols, location)
        touched = retail_rel_relocation_bytes(data, original, reference_sites)
        relocations = {section["name"]: touched[section["index"]]
                       for section in sections if section["index"] in touched}
    outputs = {}
    for entry in leaves:
        if "header" not in entry:
            continue
        header = entry["header"]
        outputs[header] = format_payload(raw[entry["binary"]], *parse_format(entry["custom_type"]),
                                         name=Path(header).stem)
    for header, members in banks.items():
        outputs[header] = bank_text(members, raw, symbols, location, relocations)
    directories = set()
    for header, value in outputs.items():
        path = include_root / header
        if path.parent not in directories:
            path.parent.mkdir(parents=True, exist_ok=True)
            directories.add(path.parent)
        encoded = value.encode()
        try:
            with path.open("xb") as target:
                target.write(encoded)
        except FileExistsError:
            write_if_changed(path, encoded)
    if stamp is not None:
        stamp.save(include_root, output_names)


def split_with_asset_generation(ninja: str, jobs: int) -> int:
    """Start the independent ISO-backed headers while stock DTK splits the inputs."""
    documents = ROOT / OUTPUT / ".asset-sources"
    names = json.loads((documents / "plans.json").read_bytes())
    plans = sorted((documents / name for name in names), key=lambda path: -path.stat().st_size)
    render = partial(render_asset_module, include_root=ROOT / OUTPUT / "include", priming=True)
    command = [ninja, "-j", str(jobs), (OUTPUT / "config.json").as_posix()]
    print("Generating typed asset headers alongside the stock split", flush=True)
    with subprocess.Popen(command, cwd=ROOT) as split:
        with ProcessPoolExecutor(max_workers=min(16, max(1, jobs - 2))) as workers:
            for _ in workers.map(render, plans):
                pass
        return split.wait()


def install_binary(target: Path, url: str, digest: str, member: str) -> None:
    try:
        response = urllib.request.urlopen(url, timeout=60)
    except urllib.error.HTTPError as error:
        if error.code != 618:
            raise
        # A cached GitHub release redirect can outlive its signed download URL.
        error.close()
        response = urllib.request.urlopen(f"{url}?retry={time.time_ns()}", timeout=60)
    with response:
        data = response.read()
    if hashlib.sha256(data).hexdigest() != digest:
        raise ValueError(f"{target.name} archive checksum mismatch")
    archive = io.BytesIO(data)
    if url.endswith(".zip"):
        with zipfile.ZipFile(archive) as files:
            executable = files.read(member)
    else:
        with tarfile.open(fileobj=archive, mode="r:gz") as files:
            entry = files.getmember(member)
            if not entry.isfile():
                raise ValueError(f"Missing executable {member}")
            executable = files.extractfile(entry).read()

    target.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=target.parent) as temporary:
        staging = Path(temporary) / target.name
        staging.write_bytes(executable)
        staging.chmod(0o755)
        staging.replace(target)


def ninja_command() -> str:
    installed = shutil.which("ninja")
    if installed:
        return installed

    release = "v1.13.2"
    releases = {
        ("Windows", "x86_64"): ("win", "07fc8261b42b20e71d1720b39068c2e14ffcee6396b76fb7a795fb460b78dc65"),
        ("Windows", "arm64"): ("winarm64", "e52f0bdef9dfb1003229dbd6508a508c4073fd017247002adc66e5e806cb0391"),
        ("Linux", "x86_64"): ("linux", "5749cbc4e668273514150a80e387a957f933c6ed3f5f11e03fb30955e2bbead6"),
        ("Linux", "arm64"): ("linux-aarch64", "fd2cacc8050a7f12a16a2e48f9e06fca5c14fc4c2bee2babb67b58be17a607fc"),
        ("Darwin", "x86_64"): ("mac", "c99048673aa765960a99cf10c6ddb9f1fad506099ff0a0e137ad8960a88f321b"),
        ("Darwin", "arm64"): ("mac", "c99048673aa765960a99cf10c6ddb9f1fad506099ff0a0e137ad8960a88f321b"),
    }
    system, machine = host_platform()
    if (system, machine) not in releases:
        raise ValueError(f"Install Ninja on PATH for {system} {machine}")
    package, digest = releases[system, machine]
    name = "ninja.exe" if system == "Windows" else "ninja"
    target = ROOT / "build" / "tools" / f"ninja-{release}-{package}" / name
    if not target.is_file():
        url = f"https://github.com/ninja-build/ninja/releases/download/{release}/ninja-{package}.zip"
        install_binary(target, url, digest, name)
    return str(target)


def host_platform() -> tuple[str, str]:
    machine = platform.machine().lower()
    return platform.system(), {"amd64": "x86_64", "aarch64": "arm64"}.get(machine, machine)


def fetch_dsptool(target: Path) -> None:
    """Install the checksum-pinned DSP assembler used by the Ninja graph."""
    releases = {
        ("Windows", "x86_64"): ("windows-x64", "224a08ba2841731cd275cbd8d7a358ba5d1403cda5bc1f8a6b2c479f1ee74987"),
        ("Linux", "x86_64"): ("linux-x64", "066369f33ef0af0fb17c23de0822e3cf621a217053c8615912437648e90df078"),
        ("Darwin", "x86_64"): ("macos-x64", "800f4c81e87c45d32bb32625b74ec14ae82d29002cd60b2fe59a5e27349fabb0"),
        ("Darwin", "arm64"): ("macos-arm64", "9a6f0c89684f5fc53ba1d275ebe3ded75ca204c7bb9ff528cae6038c39b42530"),
    }
    system, machine = host_platform()
    if (system, machine) not in releases:
        raise ValueError(f"DSPTool {DSPTOOL_TAG} has no prebuilt release for {system} {machine}")
    host, digest = releases[system, machine]
    package = f"dsptool-{DSPTOOL_TAG}-{host}"
    extension = ".zip" if system == "Windows" else ".tar.gz"
    url = f"https://github.com/doldecomp/dolphin-dsptool/releases/download/{DSPTOOL_TAG}/{package}{extension}"
    filename = "dsptool.exe" if system == "Windows" else "dsptool"
    install_binary(target, url, digest, f"{package}/bin/{filename}")


def read_manifest() -> dict[Path, str]:
    expected = {}
    for line_no, line in enumerate((ROOT / MANIFEST).read_text(encoding="utf-8").splitlines(), 1):
        fields = line.split()
        if len(fields) != 2 or not re.fullmatch(r"[0-9a-fA-F]{40}", fields[0]):
            raise ValueError(f"{MANIFEST}:{line_no}: invalid SHA-1 entry")
        path = Path(fields[1])
        if path != OUTPUT / "main.dol" and not (
            path.suffix == ".rel" and path == OUTPUT / path.stem / path.name
        ):
            raise ValueError(f"{MANIFEST}:{line_no}: unexpected output path {path}")
        if path in expected:
            raise ValueError(f"{MANIFEST}:{line_no}: duplicate output {path}")
        expected[path] = fields[0].lower()

    if len(expected) != FILE_COUNT or OUTPUT / "main.dol" not in expected:
        raise ValueError(f"{MANIFEST} must list main.dol and 94 distinct REL files")
    return expected


def disc_members(disc: mmap.mmap) -> dict[str, tuple[int, int]]:
    """Read the GameCube file table and DOL extent from a single disc mapping."""
    if len(disc) < 0x440 or disc[:6] != b"GSNE8P" or disc[0x1C:0x20] != b"\xC2\x33\x9F\x3D":
        raise ValueError("Expected an uncompressed GSNE8P GameCube disc image")
    dol, fst, fst_size = struct.unpack_from(">3I", disc, 0x420)
    if dol + 0x100 > len(disc) or fst_size < 12 or fst + fst_size > len(disc):
        raise ValueError("The disc DOL or file table is truncated")
    offsets = struct.unpack_from(">18I", disc, dol)
    lengths = struct.unpack_from(">18I", disc, dol + 0x90)
    dol_size = max((offset + length for offset, length in zip(offsets, lengths) if length), default=0)
    if dol_size < 0x100 or dol + dol_size > len(disc):
        raise ValueError("The disc DOL section extends outside the image")
    root_kind, root_parent, count = struct.unpack_from(">3I", disc, fst)
    names = fst + count * 12
    end = fst + fst_size
    if root_kind != 0x01000000 or root_parent or count < 1 or names > end:
        raise ValueError("The disc file table has an invalid root")
    files = {"sys/main.dol": (dol, dol_size)}
    directories = [("files", 0, count)]
    for index in range(1, count):
        while directories and index == directories[-1][2]:
            directories.pop()
        kind_and_name, offset, size = struct.unpack_from(">3I", disc, fst + index * 12)
        start = names + (kind_and_name & 0xFFFFFF)
        terminator = disc.find(b"\0", start, end)
        if not directories or start >= end or terminator < 0:
            raise ValueError("The disc file table has an invalid name")
        name = disc[start:terminator].decode("shift_jis")
        if not name or name in (".", "..") or "/" in name or "\\" in name:
            raise ValueError("The disc file table has an invalid path component")
        parent, parent_index, parent_end = directories[-1]
        path = f"{parent}/{name}"
        if kind_and_name >> 24 == 1:
            if offset != parent_index or not index < size <= parent_end:
                raise ValueError(f"Invalid disc folder extent: {path}")
            directories.append((path, index, size))
        elif kind_and_name >> 24 == 0 and offset + size <= len(disc) and path not in files:
            files[path] = (offset, size)
        else:
            raise ValueError(f"Invalid disc file extent: {path}")
    return files


def install_original(path: Path, data: bytes, digest: str) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=path.parent) as temporary:
        staged = Path(temporary) / path.name
        staged.write_bytes(data)
        try:
            os.link(staged, path)
        except FileExistsError:
            if hashlib.sha1(path.read_bytes()).hexdigest() != digest:
                raise ValueError(f"An existing copy of {path} differs from the configured retail input")


def prepare_originals(root: Path, config: Path, image: Path | None) -> None:
    original, required = _required_inputs(root, config)
    missing = [(target, digest, member) for target, digest, member in required if not target.is_file()]
    if not missing:
        return
    if image is None:
        images = [path for path in original.glob("*") if path.is_file() and path.suffix.lower() in (".iso", ".gcm")]
        if len(images) != 1:
            raise ValueError(f"Place one GSNE8P ISO in {original} or select it with --disc PATH")
        image = images[0]
    with image.open("rb") as stream, mmap.mmap(stream.fileno(), 0, access=mmap.ACCESS_READ) as disc:
        members = disc_members(disc)
        cache = root / "build" / "iso-cache" / hashlib.sha1(disc).hexdigest()
        for target, digest, member in missing:
            cached = cache / member
            if cached.is_file():
                data = cached.read_bytes()
            else:
                compressed = target.stem == "ChaoMain" or target.stem.startswith("ChaoStg")
                source = member.removesuffix(".rel") + ".prs" if compressed else member
                if source not in members:
                    raise ValueError(f"The GSNE8P image is missing {source}")
                offset, size = members[source]
                data = disc[offset:offset + size]
                if compressed:
                    try:
                        data = decompress_prs(data)
                    except (IndexError, RuntimeError) as error:
                        raise ValueError(f"Invalid compressed REL {source}") from error
            if hashlib.sha1(data).hexdigest() != digest:
                raise ValueError(f"{member} does not match the configured retail input")
            if not cached.is_file():
                install_original(cached, data, digest)
            install_original(target, data, digest)


def prepare_chao_rels(_expected, image: Path | None) -> None:
    """Prepare the authenticated originals for the stock qualifier's bootstrap."""
    prepare_originals(ROOT, ROOT / "config/GSNE8P/config.yml", image)


def verify(expected: dict[Path, str]) -> int:
    passed = 0
    print("Result  Linked output  SHA-1")
    for path, digest in expected.items():
        name = path.relative_to(OUTPUT).as_posix()
        try:
            actual = hashlib.sha1((ROOT / path).read_bytes()).hexdigest()
        except OSError as error:
            print(f"FAIL    {name}  {error}")
            continue
        if actual == digest:
            print(f"PASS    {name}  {actual}")
            passed += 1
        else:
            print(f"FAIL    {name}  expected {digest}, got {actual}")
    return passed


def refresh_encoding_depfile() -> None:
    """Invalidate the previous relative watcher list during launcher upgrade."""
    output = OUTPUT / ".compiler-encoding-state.json"
    depfile = ROOT / output.with_suffix(".d")
    relative_header = f"{depfile_path(output)}: ".encode("utf-8")
    absolute_header = relative_header + depfile_path(ROOT).rstrip("/").encode("utf-8") + b"/"
    try:
        with depfile.open("rb") as stream:
            header = stream.read(len(absolute_header))
    except FileNotFoundError:
        return
    if header.startswith(relative_header) and not header.startswith(absolute_header):
        depfile.unlink(missing_ok=True)


def sha256_stream(stream: io.BufferedReader) -> str:
    digest = hashlib.sha256()
    for chunk in iter(partial(stream.read, 256 * 1024), b""):
        digest.update(chunk)
    return digest.hexdigest()


def default_graph_ready() -> bool:
    """Let Ninja regenerate its normal graph after edits on an existing build."""
    try:
        stamp = json.loads((ROOT / OUTPUT.parent / "configure.stamp").read_bytes())
        graph = ROOT / "build.ninja"
        link_manifest = ROOT / OUTPUT / "link-inputs.json"
        with link_manifest.open("rb") as stream:
            if sha256_stream(stream) != stamp.get("link_inputs"):
                return False
        with graph.open("rb") as stream:
            header = [stream.readline().rstrip() for _ in range(4)]
            if header[-1] != b"configure_args =":
                return False
            stream.seek(0)
            return sha256_stream(stream) == stamp.get("ninja")
    except (OSError, ValueError):
        return False


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--disc", type=Path, help="path to a GSNE8P ISO or GCM")
    parser.add_argument("-j", "--jobs", type=int, default=os.cpu_count() or 1,
                        help="parallel Ninja jobs (default: available logical CPUs)")
    parser.add_argument("--fetch-dsptool", type=Path, help=argparse.SUPPRESS)
    parser.add_argument("--render-assets", type=Path, help=argparse.SUPPRESS)
    parser.add_argument("--include-root", type=Path, help=argparse.SUPPRESS)
    parser.add_argument("--scan-source-encoding", type=Path, help=argparse.SUPPRESS)
    parser.add_argument("--encoding-output", type=Path, help=argparse.SUPPRESS)
    args = parser.parse_args()
    if args.jobs < 1:
        parser.error("--jobs must be at least 1")
    try:
        if args.fetch_dsptool:
            fetch_dsptool(args.fetch_dsptool)
            return 0
        if args.render_assets:
            if args.include_root is None:
                parser.error("--render-assets needs --include-root")
            render_asset_module(args.render_assets, args.include_root)
            return 0
        if args.scan_source_encoding:
            if args.encoding_output is None:
                parser.error("--scan-source-encoding needs --encoding-output")
            scan_source_encoding(args.scan_source_encoding, args.encoding_output)
            return 0
        expected = read_manifest()
        image = args.disc.resolve() if args.disc else None
        prepare_originals(ROOT, ROOT / "config/GSNE8P/config.yml", image)
        if not default_graph_ready():
            subprocess.run([sys.executable, "configure.py"], cwd=ROOT, check=True)
        ninja = ninja_command()
        refresh_encoding_depfile()
        if args.jobs >= 4 and not (ROOT / OUTPUT / "config.json").is_file():
            split_result = split_with_asset_generation(ninja, args.jobs)
            if split_result:
                return split_result
        build = subprocess.run([ninja, "-j", str(args.jobs), (OUTPUT / "ok").as_posix()], cwd=ROOT)
        if build.returncode == 0:
            count = verify_source_link_manifest(ROOT, OUTPUT, expected)
            print(f"Verified source provenance for {count} linker inputs")
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        print(f"Build failed: {error}", file=sys.stderr)
        return 1

    passed = verify(expected)
    if build.returncode:
        print(f"Build failed: Ninja exited with code {build.returncode}. "
              f"{passed}/{FILE_COUNT} output hashes matched.", file=sys.stderr)
        return 1
    print(f"{passed}/{FILE_COUNT} BYTE-EXACT")
    return 0 if passed == FILE_COUNT else 1


if __name__ == "__main__":
    sys.exit(main())

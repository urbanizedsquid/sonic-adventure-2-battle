"""Render big-endian ISO fields as C initializers, retaining symbolic references in C."""
from __future__ import annotations

import argparse
import json
import math
from pathlib import Path, PurePosixPath
import re
import struct
import sys


def scalar(kind):
    return ("scalar", kind)


def record(*fields):
    return ("record", fields)


def array(count, element):
    return ("array", count, element)


U8, U16, U32 = (scalar(x) for x in ("u8", "u16", "u32"))
S8, S16, S32 = (scalar(x) for x in ("s8", "s16", "s32"))
F32 = scalar("f32")
POINT3 = record(F32, F32, F32)
COLOR = record(U32)
NORMAL_VERTEX = record(POINT3, POINT3)
DIFFUSE_VERTEX = record(POINT3, U32)
SCALARS = {
    "u8": (">B", 1), "s8": (">b", 1),
    "u16": (">H", 2), "s16": (">h", 2),
    "u32": (">I", 4), "s32": (">i", 4), "f32": (">f", 4), "f64": (">d", 8),
}
LAYOUTS = {
    **{name: U8 for name in ("Uint8", "u8", "unsigned char")},
    **{name: S8 for name in ("Sint8", "s8", "signed char")},
    **{name: U16 for name in ("Uint16", "u16", "unsigned short")},
    **{name: S16 for name in ("Sint16", "s16", "short")},
    **{name: U32 for name in ("Uint32", "u32", "unsigned int")},
    **{name: S32 for name in ("Sint32", "s32", "int", "Angle")},
    **{name: F32 for name in ("Float", "f32", "float")},
    "NJS_POINT3": POINT3,
    "NJS_VECTOR": POINT3,
    "NJS_TEX": record(S16, S16),
    "NJS_COLOR": COLOR,
    "NJS_MKEY_F": record(U32, array(3, F32)),
    "NJS_MKEY_A": record(U32, array(3, S32)),
    "NJS_MKEY_A1": record(U32, S32),
    "NJS_MKEY_SI32": record(U32, S32),
    "NJS_MKEY_SA": record(U16, array(3, S16)),
    "NJS_MATERIAL": record(COLOR, COLOR, F32, U32, U32),
    # The unnamed 24-bit SDK field is real zero-initialized layout padding.
    "GJS_MATERIAL": record(U8, ("padding", 3), U32),
    "CnkNormalVertex": NORMAL_VERTEX,
    "CnkDiffuseVertex": DIFFUSE_VERTEX,
    "NJS_MATRIX": array(4, array(4, F32)),
}


def field_layout(descriptor):
    """Parse a record of typed fields. Array lengths and padding sizes are byte-layout metadata."""
    tokens = descriptor.split("_")
    index = 0

    def read(depth):
        nonlocal index
        if depth > 32 or index >= len(tokens):
            raise ValueError("Incomplete or deeply nested asset layout")
        token = tokens[index]
        index += 1
        if token in SCALARS:
            return scalar(token)
        if token == "ref":
            return ("reference",)
        if token == "R":
            fields = []
            while index < len(tokens) and tokens[index] != "E":
                fields.append(read(depth + 1))
            if index == len(tokens) or not any(field[0] != "padding" for field in fields):
                raise ValueError("Asset record has no C fields or is unterminated")
            index += 1
            return record(*fields)
        size = re.fullmatch(r"([AZ])([1-9][0-9]{0,7})", token)
        if size:
            count = int(size[2])
            if size[1] == "Z":
                return ("padding", count)
            element = read(depth + 1)
            if element[0] == "padding":
                raise ValueError("An array element must have a C type")
            return array(count, element)
        raise ValueError(f"Unknown asset field: {token}")

    result = read(0)
    if index != len(tokens) or result[0] != "record":
        raise ValueError("Expected one complete asset record")
    return result


def layout_for(ctype):
    if ctype.startswith("Fields_"):
        return field_layout(ctype[len("Fields_"):])
    if ctype in LAYOUTS:
        return LAYOUTS[ctype]
    match = re.fullmatch(r"Cnk(Normal|Diffuse)Stream([1-9][0-9]*)", ctype)
    if match:
        vertex = NORMAL_VERTEX if match[1] == "Normal" else DIFFUSE_VERTEX
        return record(U32, U32, array(int(match[2]), vertex), U32)
    match = re.fullmatch(r"UVProgramStrips([1-9][0-9]*)", ctype)
    if match:
        strip = record(S16, S16, array(int(match[1]), record(S16, S16)))
        return record(S16, S16, strip)
    raise ValueError(f"Unsupported asset payload type: {ctype}")


def layout_size(layout):
    match layout[0]:
        case "scalar":
            return SCALARS[layout[1]][1]
        case "record":
            return sum(layout_size(field) for field in layout[1])
        case "array":
            return layout[1] * layout_size(layout[2])
        case "reference":
            return 4
        case "padding":
            return layout[1]
    raise ValueError(f"Unsupported layout: {layout[0]}")


def payload_size(ctype, count=None):
    if count is not None and count < 0:
        raise ValueError("Asset array count must be nonnegative")
    return layout_size(layout_for(ctype)) * (1 if count is None else count)


def render(layout, data, offset, references=None):
    match layout[0]:
        case "scalar":
            kind = layout[1]
            fmt, width = SCALARS[kind]
            value = struct.unpack_from(fmt, data, offset)[0]
            if kind in ("f32", "f64"):
                if not math.isfinite(value):
                    raise ValueError("Non-finite float needs an explicitly verified representation")
                text = format(value, ".9g" if kind == "f32" else ".17g")
                if "." not in text and "e" not in text:
                    text += ".0"
                return text + ("f" if kind == "f32" else ""), offset + width
            if kind.startswith("u"):
                return f"0x{value:0{width * 2}X}u", offset + width
            return str(value), offset + width
        case "record":
            fields = []
            for field in layout[1]:
                text, offset = render(field, data, offset, references)
                if text is not None:
                    fields.append(text)
            return "{ " + ", ".join(fields) + " }", offset
        case "array":
            items = []
            for _ in range(layout[1]):
                text, offset = render(layout[2], data, offset, references)
                items.append(text)
            return "{ " + ", ".join(items) + " }", offset
        case "reference":
            if references is None:
                raise ValueError("A pointer field requires a named initializer macro")
            parameter = f"ref{len(references)}"
            references.append(parameter)
            return parameter, offset + 4
        case "padding":
            end = offset + layout[1]
            if any(data[offset:end]):
                raise ValueError("Nonzero bytes in implicit C padding cannot be recreated by this layout")
            return None, end
    raise ValueError(f"Unsupported layout: {layout[0]}")


def format_payload(data, ctype, count=None, *, name=None):
    layout = layout_for(ctype)
    expected = payload_size(ctype, count)
    if len(data) != expected:
        raise ValueError(f"Asset payload size {len(data)} differs from {ctype} size {expected}")
    if ctype.startswith("Fields_") and "ref" in ctype.split("_"):
        if not name or not re.fullmatch(r"[A-Za-z_][A-Za-z_0-9]*", name):
            raise ValueError("A mixed asset header must be named after its C variable")
        lines = []
        offset = 0
        for index in range(1 if count is None else count):
            references = []
            text, offset = render(layout, data, offset, references)
            # GameCube MWCC accepts at most 64 formal macro parameters. Split
            # the replacement tokens immediately before the next reference.
            body = text[2:-2]
            starts = [0]
            for ref_index in range(64, len(references), 64):
                starts.append(body.index(references[ref_index], starts[-1]))
            starts.append(len(body))
            for part, (start, end) in enumerate(zip(starts, starts[1:])):
                arguments = ", ".join(references[part * 64:(part + 1) * 64])
                suffix = f"_part{part}" if part else ""
                lines.append(f"#define {name}_fields_{index}{suffix}({arguments}) {body[start:end].rstrip()}\n")
        return "".join(lines)
    if count is None:
        text, end = render(layout, data, 0)
        if layout[0] in ("record", "array"):
            text = text[2:-2]
        assert end == len(data)
        return text + "\n"
    lines = []
    offset = 0
    for _ in range(count):
        text, offset = render(layout, data, offset)
        lines.append(text + ",\n")
    assert offset == len(data)
    return "".join(lines)



def format_module(config_path, module_name, binary_root, include_root):
    if __package__:
        from .extract import RunStamp, file_states, parse_format, write_outputs
    else:
        from extract import RunStamp, file_states, parse_format, write_outputs

    project = json.loads(Path(config_path).read_text(encoding="utf-8"))
    modules = [project, *project.get("modules", [])]
    matches = [module for module in modules if module["name"] == module_name]
    if len(matches) != 1:
        raise ValueError(f"No unambiguous configured module: {module_name}")
    entries = matches[0].get("extract", [])
    typed_entries = [entry for entry in entries if parse_format(entry.get("custom_type")) is not None]
    sources = sorted(str(entry.get("binary")).replace("\\", "/") for entry in typed_entries)
    headers = sorted(str(entry.get("header")).replace("\\", "/") for entry in typed_entries)
    stamp = RunStamp(Path(include_root).parent / ".asset-stamps" / f"format-{module_name}.json", module_name, typed_entries,
                     file_states(binary_root, sources))
    if stamp.fresh(include_root, headers):
        return
    outputs = {}
    binaries = set()
    for entry in entries:
        layout = parse_format(entry.get("custom_type"))
        if layout is None:
            continue
        paths = {}
        for key in ("binary", "header"):
            value = entry.get(key)
            if not isinstance(value, str):
                raise ValueError(f"Invalid generated asset path: {value}")
            value = value.replace("\\", "/")
            path = PurePosixPath(value)
            if not value.startswith("assets/") or path.is_absolute() or ".." in path.parts or ":" in value:
                raise ValueError(f"Invalid generated asset path: {value}")
            paths[key] = path.as_posix()
        if paths["binary"] in binaries or paths["header"] in outputs:
            raise ValueError("Duplicate generated asset path")
        binaries.add(paths["binary"])
        data = (Path(binary_root) / paths["binary"]).read_bytes()
        outputs[paths["header"]] = format_payload(data, *layout, name=PurePosixPath(paths["header"]).stem).encode("utf-8")
    # Render and validate the complete module before changing any include.
    write_outputs(outputs, include_root)
    stamp.save(include_root, sorted(outputs))


def main():
    if "--module" in sys.argv[1:]:
        parser = argparse.ArgumentParser(description="Format one configured module's typed asset payloads.")
        parser.add_argument("--config", required=True, type=Path)
        parser.add_argument("--module", required=True)
        parser.add_argument("--binary-root", required=True, type=Path)
        parser.add_argument("--include-root", required=True, type=Path)
        args = parser.parse_args()
        format_module(args.config, args.module, args.binary_root, args.include_root)
        return
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("destination", type=Path)
    parser.add_argument("--type", required=True, dest="ctype")
    parser.add_argument("--count", type=int)
    args = parser.parse_args()
    result = format_payload(args.source.read_bytes(), args.ctype, args.count, name=args.destination.stem)
    args.destination.parent.mkdir(parents=True, exist_ok=True)
    data = result.encode("utf-8")
    if not args.destination.is_file() or args.destination.read_bytes() != data:
        args.destination.write_bytes(data)


if __name__ == "__main__":
    main()

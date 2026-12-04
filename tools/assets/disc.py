"""Bootstrap the stock build's original inputs from the user's own GameCube ISO."""
from __future__ import annotations

import hashlib
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile


def _required_inputs(root, config):
    text = Path(config).read_text(encoding='utf-8')
    rows = re.findall(r'(?m)^(?:-\s+)?object:\s*([^\n#]+)\n\s*hash:\s*([0-9a-fA-F]{40})\s*$', text)
    if not rows:
        raise ValueError('No hashed original inputs found in project config')
    original = (root / 'orig/GSNE8P').resolve()
    result = []
    for name, digest in rows:
        target = (root / name.strip().strip('\"\'')).resolve()
        if not target.is_relative_to(original):
            raise ValueError(f'Original input must stay under orig/GSNE8P: {name}')
        result.append((target, digest.lower(), target.relative_to(original).as_posix()))
    return original, result


def _get_dtk(root, path, tag):
    if path is not None:
        path = Path(path)
        path = path if path.is_absolute() else root / path
        if path.is_dir() and (path / 'Cargo.toml').is_file():
            target = root / 'build/tools'
            subprocess.run(['cargo', 'build', '--release', '--manifest-path', str(path / 'Cargo.toml'),
                            '--bin', 'dtk', '--target-dir', str(target)], cwd=root, check=True)
            path = target / 'release' / ('dtk.exe' if os.name == 'nt' else 'dtk')
        if not path.is_file():
            raise ValueError(f'Configured DTK executable is missing: {path}')
        return path
    executable = root / 'build/tools' / ('dtk.exe' if os.name == 'nt' else 'dtk')
    if not executable.is_file():
        # Reuse the template's pinned downloader; do not add another tool source.
        executable.parent.mkdir(parents=True, exist_ok=True)
        subprocess.run([sys.executable, str(root / 'tools/download_tool.py'), 'dtk', str(executable), '--tag', tag], cwd=root, check=True)
    return executable


def ensure_originals(root, config, *, disc=None, dtk=None, dtk_tag='v1.8.3'):
    """Extract only missing hashed build inputs; existing originals are reused.

    The normal DTK split/hash gates still validate all original inputs. Newly
    extracted files are hash-checked before installation and never overwrite a
    file another process has created in the meantime.
    """
    root = Path(root).resolve()
    config = Path(config)
    if not config.is_absolute():
        config = root / config
    original, required = _required_inputs(root, config)
    missing = [(target, digest, member) for target, digest, member in required if not target.is_file()]
    if not missing:
        return []
    if disc is not None:
        image = Path(disc)
        image = image if image.is_absolute() else root / image
    else:
        images = sorted(path for path in original.iterdir() if path.is_file() and path.suffix.lower() in ('.iso', '.gcm')) if original.is_dir() else []
        if len(images) > 1:
            raise ValueError('Multiple ISO images found; select your GSNE8P disc with configure.py --disc PATH')
        if not images:
            raise ValueError('Put your own unmodified GSNE8P ISO in orig/GSNE8P/, then run configure.py and ninja')
        image = images[0]
    with image.open('rb') as source:
        if source.read(6) != b'GSNE8P':
            raise ValueError('The ISO must be the GSNE8P GameCube release expected by this project')
    tool = _get_dtk(root, dtk, dtk_tag)
    scratch = root / 'build/assets-disc'
    scratch.mkdir(parents=True, exist_ok=True)
    installed = []
    with tempfile.TemporaryDirectory(prefix='extract-', dir=scratch) as temporary:
        staging = Path(temporary)
        directories = {}
        for target, digest, member in missing:
            directories.setdefault(Path(member).parent.as_posix(), []).append(member)
        for directory, members in directories.items():
            destination = staging / directory
            destination.mkdir(parents=True, exist_ok=True)
            subprocess.run([str(tool), 'vfs', 'cp', '-q', *[image.as_posix() + ':' + member for member in members], str(destination)], cwd=root, check=True)
        for target, digest, member in missing:
            staged = staging / member
            if not staged.is_file():
                raise ValueError(f'DTK did not produce original input {member}')
            actual = hashlib.sha1(staged.read_bytes()).hexdigest()
            if actual != digest:
                raise ValueError(f'Disc extraction hash mismatch for {member}: expected {digest}, got {actual} ({staged.stat().st_size} bytes); expected the unmodified GSNE8P release')
        for target, digest, member in missing:
            if target.exists():
                if not target.is_file() or hashlib.sha1(target.read_bytes()).hexdigest() != digest:
                    raise ValueError(f'Original input appeared with unexpected bytes: {member}')
                continue
            target.parent.mkdir(parents=True, exist_ok=True)
            try:
                # Same-filesystem hard-link publication is atomic and cannot
                # overwrite a concurrently installed original. The staging link
                # is removed with the temporary directory after installation.
                os.link(staging / member, target)
            except FileExistsError:
                if not target.is_file() or hashlib.sha1(target.read_bytes()).hexdigest() != digest:
                    raise ValueError(f'Original input appeared with unexpected bytes: {member}')
                continue
            installed.append(member)
    return installed

# Building GSNE8P

## Requirements

Install Git and Python 3.10 or newer. Use an unmodified US GameCube
GSNE8P image from a disc you legally own. Internet access is needed on
the first build for the pinned tools. Windows is the verified host.

## Build and verify

Run this command from the repository root.

```sh
python build.py --disc "/path/to/GSNE8P.iso"
```

The launcher extracts assets, compiles and links, verifies from-source
linker inputs, and checks all 95 output hashes. A complete match prints
`95/95 BYTE-EXACT`. The launcher uses all logical CPUs by default.
Add `-j 4` to cap parallel work at four jobs. Keep the ISO and generated
`orig/` and `build/` files out of Git.

## Local release checks

```sh
python tools/check_release.py
python tools/check_release.py --iso "/path/to/GSNE8P.iso"
```

Run these commands from a release checkout. The first checks the Git index and requires no ISO. The second
scans the index for raw ISO spans, builds from the supplied image, checks
the stamped linker manifest, and directly compares the 95 outputs. Install
`pyahocorasick` for the span check. Stage tracked source changes before
running the ISO-backed build check. Add `--verify-existing-build` to reuse
build outputs from the same ISO. Use `--base HEAD` to check whitespace in
a staged change.

## GitHub Actions disc verification

Maintainers can run **Verify GSNE8P** manually against `main`. Register a
dedicated Windows x64 runner with the `sa2b-iso` label. Install Git,
Python, and PowerShell 7. Set `SA2B_CI_ISO` in the runner's environment to
the path of a legally owned GSNE8P disc image stored outside the checkout.

The workflow runs the stock build, the 95 retail comparisons, the
source-provenance gate, and the stock progress report. It keeps the disc
and build outputs on the runner. Use this runner only for trusted branches
and keep the disc image out of caches and uploaded artifacts.

## Inspect the build

Open the repository folder in objdiff after the build generates
`objdiff.json`. Select a unit for its code, data, and relocation comparison.
`python build.py` builds and verifies the 95 GameCube outputs. With Ninja
on PATH, run `ninja progress` afterward to generate
`build/GSNE8P/report.json`. If Ninja is unavailable on PATH, use the pinned executable.

```sh
python -c "from build import ninja_command; import subprocess; subprocess.run([ninja_command(), 'progress'], check=True)"
```

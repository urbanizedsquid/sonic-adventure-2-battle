"""Run the local source-release audit against the Git index."""
import argparse
import ast
import subprocess
import sys
from pathlib import Path
from tempfile import TemporaryDirectory

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--base',help='Compare whitespace against this commit')
    parser.add_argument('--iso',type=Path,help='Audit tracked bytes against this ISO, then build and verify')
    parser.add_argument('--verify-existing-build',action='store_true',
                        help='Verify existing link provenance and compare existing retail outputs')
    args=parser.parse_args()

    def git(*argv):
        return subprocess.check_output(['git',*argv])
    def checker(name,*argv):
        subprocess.run([sys.executable,str(Path(__file__).with_name(name)),*argv],check=True)

    paths=git('ls-files','-z').decode().split('\0')[:-1]
    workflows = {path for path in paths if path.startswith('.github/workflows/')}
    if workflows - {'.github/workflows/verify-gsne8p.yml'}:
        parser.exit(1, 'Unexpected workflow in the release index.\n')
    # Preserve source CRLF line endings and still catch whitespace before them.
    subprocess.run(
        ['git', '-c', 'core.whitespace=blank-at-eol,blank-at-eof,space-before-tab,cr-at-eol',
         'diff', '--cached', '--check', *([args.base] if args.base else [])],
        check=True,
    )
    for path in paths:
        if path.endswith('.py'):
            ast.parse(git('show',':'+path),filename=path)

    with TemporaryDirectory(prefix='sa2b-release-check-') as directory:
        reports=Path(directory)
        checker('check_release_relics.py','.',str(reports/'relics.json'))
        checker('check_release_inline.py')
        if args.iso:
            checker('check_release_spans.py','.',str(args.iso.resolve()),str(reports/'spans.json'))
    root = Path(__file__).resolve().parents[1]
    if args.iso and not args.verify_existing_build:
        if subprocess.run(['git', 'diff', '--quiet', '--']).returncode:
            parser.exit(1, 'Stage or discard tracked working-tree changes before the ISO-backed check.\n')
        subprocess.run([sys.executable, str(root / 'build.py'), '--disc', str(args.iso.resolve())], check=True)
    if args.iso or args.verify_existing_build:
        sys.path.insert(0, str(root))
        from build import OUTPUT, read_manifest
        from tools.project import verify_source_link_manifest
        try:
            count = verify_source_link_manifest(Path.cwd(), OUTPUT, read_manifest())
        except (OSError, ValueError, subprocess.CalledProcessError) as error:
            parser.exit(1, f"Source link provenance failed: {error}\n")
        print(f"Verified source provenance for {count} linker inputs")
        checker('check_release_build.py')
    print('Local release audit passed.')

if __name__=='__main__':
    main()

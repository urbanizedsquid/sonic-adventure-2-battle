"""Compare all linked outputs directly with the files extracted from the supplied ISO."""
from pathlib import Path
import filecmp
import sys

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT))
from build import FILE_COUNT, read_manifest

def main():
    outputs=read_manifest()
    passed=0
    for path in outputs:
        folder='sys' if path.name=='main.dol' else 'files'
        original=ROOT/'orig'/'GSNE8P'/folder/path.name
        if filecmp.cmp(ROOT/path,original,shallow=False):passed+=1
        else:print('Mismatch:',path)
    print(f'{passed}/{FILE_COUNT} identical to extracted retail files')
    return passed!=FILE_COUNT
if __name__=='__main__':raise SystemExit(main())

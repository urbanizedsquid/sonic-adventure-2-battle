"""Check literal ISO spans over 4 KiB in the Git index. Requires pyahocorasick."""
import argparse
import hashlib
import json
import mmap
import subprocess
from collections import defaultdict
from pathlib import Path

import ahocorasick

BLOCK = 2048
SEED = 24

def scan(root, image):
    entries = subprocess.check_output(['git','ls-files','--stage','-z'],cwd=root).split(b'\0')[:-1]
    inputs=[]
    for entry in entries:
        meta,name=entry.split(b'\t',1)
        mode,oid,stage=meta.split()
        if stage!=b'0' or mode not in (b'100644',b'100755'):
            raise ValueError(f'Unexpected index entry {name!r}')
        inputs.append((name.decode(),oid))
    if not inputs:raise ValueError('Empty index')
    proc=subprocess.Popen(['git','cat-file','--batch'],cwd=root,stdin=subprocess.PIPE,stdout=subprocess.PIPE)
    files = {}
    seeds = defaultdict(list)
    for path,oid in inputs:
        proc.stdin.write(oid+b'\n');proc.stdin.flush()
        actual,kind,size=proc.stdout.readline().split()
        if actual!=oid or kind!=b'blob':raise ValueError(path)
        data=proc.stdout.read(int(size))
        if proc.stdout.read(1)!=b'\n':raise ValueError(path)
        if len(data) <= 4096:
            continue
        files[path] = data
        for start in range(0,len(data)-BLOCK+1,BLOCK):
            block = data[start:start+BLOCK]
            offset = max(range(0,BLOCK-SEED+1,32),key=lambda i:len(set(block[i:i+SEED])))
            seeds[block[offset:offset+SEED]].append((path,start+offset,start))
    proc.stdin.close()
    if proc.wait():raise RuntimeError('Git index read failed')
    machine = ahocorasick.Automaton()
    for needle,locations in seeds.items():
        machine.add_word(needle.decode('latin1'),locations)
    if not seeds:return []
    machine.make_automaton()
    found = set()
    with image.open('rb') as stream, mmap.mmap(stream.fileno(),0,access=mmap.ACCESS_READ) as iso:
        for base in range(0,len(iso),4<<20):
            part=iso[base:base+(4<<20)+SEED-1].decode('latin1')
            for end,locations in machine.iter(part):
                pos=base+end-SEED+1
                for path,anchor,start in locations:
                    data=files[path]
                    origin=pos-anchor
                    off=origin+start
                    if off<0 or iso[off:off+BLOCK]!=data[start:start+BLOCK]:
                        continue
                    lo=start
                    hi=start+BLOCK
                    while lo>0 and origin+lo>0 and data[lo-1]==iso[origin+lo-1]:
                        lo-=1
                    while hi<len(data) and origin+hi<len(iso) and data[hi]==iso[origin+hi]:
                        hi+=1
                    if hi-lo>4096:
                        found.add((path,lo,hi))
    return sorted(found)

if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('root',type=Path)
    p.add_argument('iso',type=Path)
    p.add_argument('report',type=Path)
    args=p.parse_args()
    if subprocess.call(['git','diff','--quiet','--'],cwd=args.root):
        raise SystemExit('Use a clean checkout for the scan')
    spans=scan(args.root,args.iso)
    reasons_path = 'config/release-span-reasons.json'
    tracked = subprocess.check_output(['git', 'ls-files', '--', reasons_path], cwd=args.root)
    reasons = {}
    if tracked:
        staged = subprocess.check_output(['git', 'show', ':' + reasons_path], cwd=args.root)
        reasons = json.loads(staged)
    flagged=[]
    for path,lo,hi in spans:
        blob=subprocess.check_output(['git','show',':'+path],cwd=args.root)
        digest=hashlib.sha256(blob[lo:hi]).hexdigest()
        reason=reasons.get(path,{}).get(digest,'')
        flagged.append(dict(path=path,start=lo,end=hi,sha256=digest,reason=reason))
    args.report.write_text(json.dumps({'flagged_spans':len(spans),'file_intervals':flagged},indent=2))
    print(len(spans),'literal ISO spans over 4 KiB')
    raise SystemExit(any(
        not row['reason'].strip() or row['reason'].splitlines() != [row['reason']]
        for row in flagged
    ))

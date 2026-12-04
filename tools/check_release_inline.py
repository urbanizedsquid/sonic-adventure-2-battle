"""Verify an ISO-backed initializer census against the indexed release sources."""
import hashlib
import json
import subprocess
from pathlib import Path

def fingerprint(entries):
    digest=hashlib.sha256()
    for path,oid in sorted(entries):
        digest.update(path+b'\0'+oid+b'\n')
    return digest.hexdigest()

def main():
    root=Path.cwd()
    audit=json.loads((root/'config/release-inline.json').read_text())
    entries=subprocess.check_output(['git','ls-files','-sz','--','src','include','data','config/GSNE8P']).split(b'\0')
    pairs=[]
    for entry in filter(None,entries):
        meta,path=entry.split(b'\t',1)
        pairs.append((path,meta.split()[1]))
    if fingerprint(pairs)!=audit['sources_sha256']:
        raise SystemExit('Refresh the ISO-backed census for the indexed sources')
    if 'largest_measured_span' in audit:
        largest = audit['largest_measured_span']
        if largest['full_span_bytes'] > 4096:
            print('Over 4 KiB:', largest['source'], largest['symbol'],
                  largest['full_span_bytes'], largest['disposition'])
            if not largest['code_like'] or not largest['disposition'].strip():
                raise SystemExit('Unapproved large span')
        assets = audit['authenticated_inline_asset_bytes']
        print('Measured inline ISO bytes, lower bound:', audit['measured_inline_bytes_at_least'])
        print('Authenticated inline asset bytes:', assets)
        if assets:
            raise SystemExit('Asset removal is incomplete')
        return
    rows=audit['initializers']
    failed=False
    for row in rows:
        if row['span']>4096:
            print('Over 4 KiB:',row['source'],row['symbol'],row['span'],row['reason'])
            if row['status']!='code' or not row['reason'].strip():failed=True
    assets=sum(r['payload_bytes'] for r in rows if r['status']=='asset')
    total=sum(r['payload_bytes'] for r in rows)+audit['inline_null_argument_bytes']
    print('Inline ISO bytes:',total,'including',assets,'classified asset bytes.')
    if failed or assets or audit['unbound_bytes'] or any(r['status']!='code' for r in rows):
        raise SystemExit('Asset removal or classification is incomplete')
    if total>1000000:print('Inline total exceeds the approximate 1 MB target')
if __name__=='__main__':main()

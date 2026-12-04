"""Check indexed release paths and tracked text for workspace-specific artifacts."""
import json
import re
import subprocess
import sys
from pathlib import Path

FORBIDDEN = re.compile(
    r'(?:^|/)(?:\.local|agents?|coord(?:ination)?|receipts|worktrees|previous_splits|endstate|__pycache__|\.vscode)(?:/|$)'
    r'|(?:\.bak|\.tmp|~|\.iso|\.gcm|\.bin|\.rvz)$'
    r'|(?:^|/)(?:AGENTS\.md|MIGRATION\.md|qualify\.py|batch_join\.py|RELEASE-AUDIT\.md)$'
    r'|(?:^|/)[^/]*(?:handoff|worktree|receipt)[^/]*\.(?:jsonl?|md|txt)$',
    re.I,
)
INTERNAL = re.compile(
    rb'[a-z]:[\\/]users[\\/]|sa2b-wt-[a-z0-9]|(?:^|[\s/\\\x22\x27])\.local[/\\]'
    rb'|\b(?:[c]odex|[m]erge[23]|[s]trict100|sa2b-[c]lean)\b'
    rb'|\b(?:AGENTS[.]md|MIGRATION[.]md|qualify[.]py|reviewer-inbox[.]md)\b'
    rb'|\btools[.]qualify\b|\bfrom[ \t]+tools[ \t]+import[ \t]+qualify\b'
    rb'|\b(?:agent[ -]notes?|lane[ -]receipts?|coordination[ -]logs?|merge[ -]gate|worktree[ -]handoff)\b'
    rb'|\b(?:lane|handoff|receipt)[ -]+(?:N[1-5]|J[1-7]|L1|R2|STYLE)\b'
    rb'|\b[c]oordinator[ \t]+\d{1,2}:\d{2}\b'
    rb'|\bNOTE[ ](?:RELEASE|STYLE|VERIFIED|ROUTE|GATE)\b',
    re.I | re.M,
)
SOURCE_TOKEN = re.compile(
    rb'//[^\r\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\''
    rb'|(?:\d|\.\d)(?:[eEpP][+-]|[A-Za-z_0-9.])*'
    rb'|[A-Za-z_]\w*', re.DOTALL)
PLACEHOLDER = re.compile(rb'(?:fn|lbl)_[0-9A-Fa-f_]+')

def scan(root):
    entries=subprocess.check_output(['git','ls-files','-sz'],cwd=root).split(b'\0')[:-1]
    found={}
    placeholders={}
    with subprocess.Popen(['git','cat-file','--batch'],cwd=root,stdin=subprocess.PIPE,stdout=subprocess.PIPE) as git:
        for entry in entries:
            meta,name=entry.split(b'\t',1)
            mode,oid,stage=meta.split()
            path=name.decode()
            git.stdin.write(oid+b'\n');git.stdin.flush()
            actual,kind,size=git.stdout.readline().split()
            if kind!=b'blob' or oid!=actual:raise ValueError(path)
            data=git.stdout.read(int(size))
            if git.stdout.read(1)!=b'\n':raise ValueError(path)
            if FORBIDDEN.search(path) or mode not in (b'100644',b'100755') or stage!=b'0':found[path]='unexpected release path or file mode'
            elif INTERNAL.search(data):found[path]='workspace-specific text'
            if path.startswith(('src/','include/','data/')):
                names={token[0] for token in SOURCE_TOKEN.finditer(data)
                       if PLACEHOLDER.fullmatch(token[0])}
                if names:placeholders[path]=len(names)
        git.stdin.close()
    if git.returncode:raise RuntimeError('git cat-file failed')
    return found,placeholders

if __name__=='__main__':
    findings,names=scan(Path(sys.argv[1]))
    Path(sys.argv[2]).write_text(json.dumps(dict(relics=findings,placeholder_sources=names),indent=2))
    print(len(findings),'relic paths;',len(names),'source files containing unresolved symbol names')
    for path,reason in sorted(findings.items()):
        print(f'{path}: {reason}')
    raise SystemExit(bool(findings or names))

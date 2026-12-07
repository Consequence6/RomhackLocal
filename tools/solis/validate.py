#!/usr/bin/env python3
"""Host syntax and helper checks only. Does NOT replace an ARM ROM/test build."""
from pathlib import Path
import subprocess, tempfile, sys
root=Path(__file__).resolve().parents[2]
files=['solis_abilities','battle_util','battle_main','battle_move_resolution','battle_end_turn','battle_stat_change','battle_message','battle_set_effect','battle_script_commands','pokemon']
flags=['gcc','-Wno-error=incompatible-pointer-types','-D__APPLE__','-DMODERN=1','-DTESTING=0','-D__attribute__(x)=','-D_Static_assert(x,y)=','-iquote','include','-iquote','.']
# IDE preprocessing omits encoded strings, graphics and ARM attributes/layout assertions.
# Generate ordinary build headers with the baseline's own mapjson/jsonproc tools first.
for f in files:
    result=subprocess.run(flags+['-fsyntax-only',f'src/{f}.c'],cwd=root,capture_output=True,text=True)
    if result.returncode:
        print(result.stderr,file=sys.stderr);sys.exit(result.returncode)
print(f'Host syntax checks: {len(files)} C translation units passed.')
with tempfile.TemporaryDirectory() as d:
    exe=str(Path(d)/'solis-host-checks')
    subprocess.run(flags+['-O1','-ffunction-sections','-fdata-sections','tools/solis/host_checks.c','src/solis_abilities.c','-Wl,--gc-sections','-o',exe],cwd=root,check=True)
    subprocess.run([exe],check=True)

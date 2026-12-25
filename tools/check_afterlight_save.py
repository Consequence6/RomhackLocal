#!/usr/bin/env python3
"""Native regression checks for the same dex-flag code used by the ROM."""
from pathlib import Path
import re
import os
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]

def main():
    dex = (ROOT / 'include/constants/pokedex.h').read_text()
    operation_enum = re.search(r'enum\s*\{\s*FLAG_GET_SEEN[\s\S]*?\};', dex)[0]
    # New legend IDs must fit the fixed save storage without moving old fields.
    national = dex.split('enum NationalDexOrder', 1)[1].split('};', 1)[0]
    ids = re.findall(r'\bNATIONAL_DEX_\w+\b', national)
    legends = ['ISKAVRA', 'VOWARDEN', 'VAULZHAR', 'VERDIGRAND', 'ORUVIAN', 'THUNDALARA']
    legend_ids = [ids.index('NATIONAL_DEX_' + sid) for sid in legends]
    assert len(set(legend_ids)) == 6
    program = r'''
#include <stdint.h>
#include <assert.h>
#include <string.h>
#include <stddef.h>
typedef uint8_t u8;
typedef uint32_t u32;
typedef int8_t s8;
OPERATION_ENUM
#include "pokedex_flags.h"
struct Flags {
    u8 before[16];
    u8 seen[AFTERLIGHT_DEX_BASE_BYTES];
    u8 between[16];
    u8 caught[AFTERLIGHT_DEX_BASE_BYTES];
    u8 after[16];
    struct AfterlightDexOverflow extra;
    u8 end[16];
};
static void canaries(const struct Flags *s) {
    for (u32 i=0;i<16;i++) {
        assert(s->before[i]==0xa5 && s->between[i]==0xa5);
        assert(s->after[i]==0xa5 && s->end[i]==0xa5);
    }
}
int main(void) {
    struct Flags s, copy;
    const u32 legendIds[] = { LEGEND_IDS };
    for (u32 i = 0; i < 6; i++) assert(legendIds[i] > 0 && legendIds[i] <= AFTERLIGHT_DEX_FLAG_CAPACITY);
    memset(&s,0xa5,sizeof(s));
    s.seen[0]=1; s.caught[0]=2;
    // Importing a save whose previously-unused bytes contain junk must only
    // initialize the extension, preserving every existing base byte.
    memcpy(&copy,&s,sizeof(s));
    AfterlightDexFlag(s.seen,s.caught,&s.extra,1249,FLAG_SET_SEEN);
    assert(memcmp(s.seen,copy.seen,sizeof(s.seen))==0);
    assert(memcmp(s.caught,copy.caught,sizeof(s.caught))==0);
    assert(AfterlightDexFlag(s.seen,s.caught,&s.extra,1249,FLAG_GET_SEEN)==1);
    assert(AfterlightDexFlag(s.seen,s.caught,&s.extra,1249,FLAG_GET_CAUGHT)==0);
    canaries(&s);
    AfterlightResetDexFlags(s.seen,s.caught,&s.extra);
    for (u32 n=1;n<=AFTERLIGHT_DEX_FLAG_CAPACITY;n++) {
        AfterlightDexFlag(s.seen,s.caught,&s.extra,n,FLAG_SET_SEEN);
        if (n%2) AfterlightDexFlag(s.seen,s.caught,&s.extra,n,FLAG_SET_CAUGHT);
    }
    // Simulate save/reload, including the overflow marker and its flags.
    memcpy(&copy,&s,sizeof(s));
    for (u32 n=1;n<=AFTERLIGHT_DEX_FLAG_CAPACITY;n++) {
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,n,FLAG_GET_SEEN)==1);
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,n,FLAG_GET_CAUGHT)==(s8)(n%2));
    }
    canaries(&copy);
    AfterlightResetDexFlags(copy.seen,copy.caught,&copy.extra);
    for (u32 n=1;n<=AFTERLIGHT_DEX_FLAG_CAPACITY;n++) {
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,n,FLAG_GET_SEEN)==0);
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,n,FLAG_GET_CAUGHT)==0);
    }
    memcpy(&s,&copy,sizeof(s));
    for (u32 mode=FLAG_GET_SEEN;mode<=FLAG_SET_CAUGHT;mode++) {
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,0,mode)==0);
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,AFTERLIGHT_DEX_FLAG_CAPACITY+1,mode)==0);
        assert(AfterlightDexFlag(copy.seen,copy.caught,&copy.extra,UINT32_MAX,mode)==0);
    }
    assert(memcmp(&s,&copy,sizeof(s))==0);
    assert(sizeof(struct AfterlightDexOverflow)==52);
    canaries(&copy);
    return 0;
}
'''.replace('OPERATION_ENUM', operation_enum).replace('LEGEND_IDS', ', '.join(map(str, legend_ids)))
    with tempfile.TemporaryDirectory(prefix='afterlight-save-test-') as tmp:
        source = Path(tmp) / 'test.c'
        binary = Path(tmp) / 'test'
        source.write_text(program)
        subprocess.run(['cc', '-std=c11', '-O2', '-Wall', '-Wextra', '-Werror',
                        '-fsanitize=address,undefined', '-fno-sanitize-recover=all',
                        '-I', str(ROOT / 'include'), str(source), '-o', str(binary)], check=True)
        # This test allocates no heap memory. Disable only LeakSanitizer's
        # exit-time scan, which cannot run in ptrace-based executor sandboxes.
        env = dict(os.environ)
        env['ASAN_OPTIONS'] = env.get('ASAN_OPTIONS', '') + ':detect_leaks=0'
        subprocess.run([str(binary)], check=True, env=env)
    print('PASS: 1,440 dex slots, legacy-byte preservation, overflow persistence, full reset, invalid IDs and memory guards.')

if __name__ == '__main__':
    main()

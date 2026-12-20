#!/usr/bin/env python3
"""Convert Afterlight v0.2.4.1 128 KiB flash saves to expanded bag/13-box layout."""
import argparse, struct
from pathlib import Path
SECTOR=4096; DATA=3968; FOOTER=4084; SIG=0x08012025
OLD=(30,30,16,64,46); NEW=(240,64,32,128,80)
BAG=0x560; OLD_END=BAG+4*sum(OLD); NEW_END=BAG+4*sum(NEW)
OLD_BOX_NAMES=33604; NEW_BOX_NAMES=31204; OLD_FUSIONS=33744; NEW_FUSIONS=31336

def checksum(b):
    n=sum(v[0] for v in struct.iter_unpack('<I',b))&0xffffffff
    return (n+(n>>16))&0xffff

def convert(raw):
    if len(raw)!=131072: raise ValueError('Expected a 128 KiB raw flash save')
    out=bytearray(raw); reports=[]
    for start in (0,14):
        sectors={}; counters=set()
        for i in range(start,start+14):
            sec=raw[i*SECTOR:(i+1)*SECTOR]; sid,cs,sig,counter=struct.unpack_from('<HHII',sec,FOOTER)
            if sig!=SIG or sid>=14 or sid in sectors or checksum(sec[:DATA])!=cs:
                raise ValueError(f'Invalid or unsupported sector {i}; original untouched')
            sectors[sid]=(i,sec); counters.add(counter)
        if len(counters)!=1: raise ValueError('Mixed save counters')
        get=lambda sid:sectors[sid][1][:DATA]
        oldsb=b''.join(get(i) for i in range(1,5)); oldpc=b''.join(get(i) for i in range(5,14))
        if oldpc[0]>=13 or any(oldpc[NEW_BOX_NAMES:OLD_BOX_NAMES]):
            raise ValueError('Box 14 contains data or is selected; move its Pokemon first')
        if any(oldpc[OLD_FUSIONS+400:]): raise ValueError('Unexpected PC tail data')
        empty={q for item,q in struct.iter_unpack('<HH',oldsb[BAG:OLD_END]) if item==0}
        if len(empty)!=1: raise ValueError('Cannot infer bag encryption key safely')
        key=empty.pop(); blank=struct.pack('<HH',0,key); pos=BAG; expanded=bytearray(); used=[]
        for a,b in zip(OLD,NEW):
            pocket=oldsb[pos:pos+4*a]; slots=list(struct.iter_unpack('<HH',pocket)); used.append(sum(item!=0 for item,q in slots))
            if any(item and not 1<=q^key<=999 for item,q in slots): raise ValueError('Invalid item quantity')
            expanded+=pocket+blank*(b-a); pos+=4*a
        sb=oldsb[:BAG]+expanded+oldsb[OLD_END:]; sb=sb.ljust(5*DATA,b'\0')
        pc=oldpc[:NEW_BOX_NAMES]+oldpc[OLD_BOX_NAMES:OLD_BOX_NAMES+13*9]+oldpc[OLD_BOX_NAMES+14*9:OLD_BOX_NAMES+14*9+13]+b'\0\0'+oldpc[OLD_FUSIONS:OLD_FUSIONS+400]
        assert len(pc)==31736; pc=pc.ljust(8*DATA,b'\0')
        assert len(sb)==5*DATA and sb[:BAG]==oldsb[:BAG] and sb[NEW_END:NEW_END+len(oldsb)-OLD_END]==oldsb[OLD_END:]
        chunks=[get(0)]+[sb[i:i+DATA] for i in range(0,len(sb),DATA)]+[pc[i:i+DATA] for i in range(0,len(pc),DATA)]
        assert len(chunks)==14
        for sid,chunk in enumerate(chunks):
            i,old=sectors[sid]; new=bytearray(old); new[:DATA]=chunk; struct.pack_into('<H',new,FOOTER+2,checksum(chunk)); out[i*SECTOR:(i+1)*SECTOR]=new
        # Verify each original bag slot is identical and added slots decrypt to zero.
        p=BAG; q=BAG
        for a,b in zip(OLD,NEW):
            assert sb[q:q+4*a]==oldsb[p:p+4*a] and sb[q+4*a:q+4*b]==blank*(b-a); p+=4*a; q+=4*b
        reports.append((counters.pop(),used))
    for i in range(28):
        sec=out[i*SECTOR:(i+1)*SECTOR]; assert checksum(sec[:DATA])==struct.unpack_from('<H',sec,FOOTER+2)[0]
        assert sec[DATA:FOOTER]==raw[i*SECTOR+DATA:i*SECTOR+FOOTER]
    assert out[28*SECTOR:]==raw[28*SECTOR:]
    return bytes(out),reports

if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('input',type=Path);p.add_argument('output',type=Path);a=p.parse_args()
    if a.input.resolve()==a.output.resolve() or a.output.exists(): raise SystemExit('Choose a new output filename; will not overwrite')
    result,reports=convert(a.input.read_bytes());a.output.write_bytes(result);print('Converted save slots:',reports)

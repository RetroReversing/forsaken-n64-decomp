#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __osSumcalc in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A88B0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3E30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* Returns a 16-bit checksum: the byte sum of len bytes, kept to 16 bits. */ u16 __osSumcalc(u8 *bytes, s32 len) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < len; i++) {
        sum += *bytes++;
        sum &= 0xFFFF;
    }
    return sum;
}


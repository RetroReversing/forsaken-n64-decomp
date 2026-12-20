#include "common.h"

/* identical to func_80059BFC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B83C in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006233C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800098DC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009262C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F20C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B77BC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B430C_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B4A4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083BEC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802DCA1C in Shadowman (matched), with its names changed by decompdecomp */
s32 __osContRamRead(s32, s32, u16, s32 *);
s32 __osSumcalc(s32 *, s32);
s32 __osPfsSelectBank(void *);

s32 __osBlockSum(void *arg0, u8 arg1, u16 *arg2, s8 arg3) {
    s32 sp10[8];
    s32 i;
    s32 r;

    *(s8 *)((char *)arg0 + 0x65) = arg3;
    r = __osPfsSelectBank(arg0);
    if (r != 0) {
        return r;
    }
    for (i = 0; i < 8; i++) {
        r = __osContRamRead(*(s32 *)((char *)arg0 + 4), *(s32 *)((char *)arg0 + 8), ((arg1 & 0xFF) * 8) + i, sp10);
        if (r != 0) {
            *(s8 *)((char *)arg0 + 0x65) = 0;
            __osPfsSelectBank(arg0);
            return r;
        }
        *arg2 += __osSumcalc(sp10, 0x20);
    }
    *(s8 *)((char *)arg0 + 0x65) = 0;
    return __osPfsSelectBank(arg0);
}

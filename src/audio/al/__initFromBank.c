#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_800A058C in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800438DC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK __resetPerfChanState(void *, s32);                 /* extern */
M2C_UNK setInstChanState(void *, s32, s32);            /* extern */

/* Points every channel of a sequence player at the first non-empty instrument in the bank, and sets up the bank's tail channel if one is defined. */ void __initFromBank(void *player, void *bank) {
int __repair_literal;

    s32 firstInst;
    s32 chan;
    void *entry;

    entry = bank;
    do {
        firstInst = M2C_FIELD(entry, s32 *, 0xC);
        entry += 4;
    } while (firstInst == 0);
    chan = 0;
__repair_literal = 0;

    if ((s32) M2C_FIELD(player, u8 *, 0x34) > __repair_literal) {
        do {
            __resetPerfChanState(player, chan);
            setInstChanState(player, firstInst, chan);
            chan += 1;
        } while (chan < (s32) M2C_FIELD(player, u8 *, 0x34));
    }
    if (M2C_FIELD(bank, s32 *, 8) != 0) {
        __resetPerfChanState(player, chan);
        setInstChanState(player, M2C_FIELD(bank, s32 *, 8), 9);
    }
}


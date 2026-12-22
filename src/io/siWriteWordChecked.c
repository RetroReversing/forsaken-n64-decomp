#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8006C5C0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1DE0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060380 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0E40 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075090 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2B30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B710 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in PENNY RACERS (matched), with its names changed by decompdecomp */
void alAssert(char *, char *, s32);
s32 siIsBusy(void);

/* Writes one word to a SI (controller) register through the uncached segment; asserts the address is word-aligned and returns -1 without writing if the SI interface is busy. */ s32 siWriteWordChecked(s32 addr, s32 value) {
    if (addr & 3) {
        alAssert("EX", "sirawwrite.c", 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    *(vs32 *)(addr | 0xA0000000) = value;
    return 0;
}


#include "common.h"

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
void func_80011B50(char *, char *, s32);
s32 func_80019960(void);

s32 siWriteWordChecked(s32 arg0, s32 arg1) {
    if (arg0 & 3) {
        func_80011B50("EX", "sirawwrite.c", 0x34);
    }
    if (func_80019960() != 0) {
        return -1;
    }
    *(vs32 *)(arg0 | 0xA0000000) = arg1;
    return 0;
}

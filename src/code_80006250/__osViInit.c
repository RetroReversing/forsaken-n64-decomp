#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_80028890 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C880 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D620 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045390 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011520 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074910 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047E30 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetBreak in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BC40 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 __osViContexts[];
extern s16 D_80028D82;
extern s32 D_80028D84;
extern s16 D_80028DB2;
extern s32 D_80028DB4;
extern V *__osViModeTable;
extern u8 *__osViNext;
extern V *__osViCurr;
extern u8 D_80029BB0[];
extern u8 D_80029C00[];
extern u8 D_80029B60[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Clears the two VI context slots, selects the mode table for the TV type, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(__osViContexts, 0x60);
    __osViNext = __osViContexts;
    __osViCurr = (V *)(__osViContexts + 0x30);
    D_80028DB2 = 1;
    D_80028D82 = 1;
    D_80028DB4 = 0x80000000;
    D_80028D84 = 0x80000000;
    if (osTvType == 0) {
        __osViModeTable = (V *)D_80029BB0;
    } else if (osTvType == 2) {
        __osViModeTable = (V *)D_80029C00;
    } else {
        __osViModeTable = (V *)D_80029B60;
    }
    __osViCurr->unk0 = 0x20;
    __osViCurr->unkC = __osViCurr->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}


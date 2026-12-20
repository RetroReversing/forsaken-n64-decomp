#include "common.h"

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
extern s32 D_80000300;
extern u8 D_80028D80[];
extern s16 D_80028D82;
extern s32 D_80028D84;
extern s16 D_80028DB2;
extern s32 D_80028DB4;
extern V *D_80028DB8;
extern u8 *D_80028DE0;
extern V *D_80028DE4;
extern u8 D_80029BB0[];
extern u8 D_80029C00[];
extern u8 D_80029B60[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(D_80028D80, 0x60);
    D_80028DE0 = D_80028D80;
    D_80028DE4 = (V *)(D_80028D80 + 0x30);
    D_80028DB2 = 1;
    D_80028D82 = 1;
    D_80028DB4 = 0x80000000;
    D_80028D84 = 0x80000000;
    if (D_80000300 == 0) {
        D_80028DB8 = (V *)D_80029BB0;
    } else if (D_80000300 == 2) {
        D_80028DB8 = (V *)D_80029C00;
    } else {
        D_80028DB8 = (V *)D_80029B60;
    }
    D_80028DE4->unk0 = 0x20;
    D_80028DE4->unkC = D_80028DE4->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

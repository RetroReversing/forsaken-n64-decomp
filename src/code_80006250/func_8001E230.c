#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80026B20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004C88 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A960 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A760 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043B40 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800134D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB30 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9340 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046690 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E670 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1100 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E3C0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013FC0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079A90 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7430 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FF80 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D3E0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to pi_raw_start_dma in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to piStartRawDma in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018B8D0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to piStartRawDma in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800544E0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to piStartRawDma in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BE6C0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063340 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091FA0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to piStartRawDma in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to piStartRawDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_80000308;
extern s32 osVirtualToPhysical(void *);

#define PI_DRAM_ADDR_REG (*(vu32 *)0xA4600000)
#define PI_CART_ADDR_REG (*(vu32 *)0xA4600004)
#define PI_RD_LEN_REG    0xA4600008
#define PI_WR_LEN_REG    0xA460000C
#define PI_STATUS_REG    (*(vu32 *)0xA4600010)

/* Starts a raw cartridge DMA on the PI: waits until the PI is idle, sets the
 * RAM address (physical) and the cart address (ROM base | cartAddr, 28 bits),
 * then the length minus one. direction 0 writes to the cart, 1 reads from it;
 * any other value returns -1. */
/* Starts a raw cartridge DMA on the PI: waits until the PI is idle, sets RAM and cart addresses, then the length minus one. dir 0 writes to the cart, 1 reads from it; other values return -1. */ s32 func_8001E230(s32 dir, s32 romOffset, void *ramBuf, s32 len)
{
    vu32 *lenRegPtr;

    while (PI_STATUS_REG & 3) {}
    PI_DRAM_ADDR_REG = osVirtualToPhysical(ramBuf);
    PI_CART_ADDR_REG = (D_80000308 | romOffset) & 0x1fffffff;
    switch (dir) {
    case 0:
        lenRegPtr = (vu32 *)PI_WR_LEN_REG;
        break;
    case 1:
        lenRegPtr = (vu32 *)PI_RD_LEN_REG;
        break;
    default:
        return -1;
    }
    *lenRegPtr = len - 1;
    return 0;
}


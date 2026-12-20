#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800C5498(s32 arg0) {
    u8 arg0_late;

    arg0_late = arg0;
    if ((u32) ((arg0 - 0x10) & 0xFF) < 0xAU) {
        return (arg0 + 0x20) & 0xFF;
    }
    if ((u32) ((arg0 - 0x1A) & 0xFF) < 0x1AU) {
        return (arg0 + 0x27) & 0xFF;
    }
    switch (arg0_late) {
    case 0x0:
        return 0;
    case 0xF:
        return 0x20;
    case 0x34:
        return 0x21;
    case 0x35:
        return 0x22;
    case 0x36:
        return 0x23;
    case 0x37:
        return 0x27;
    case 0x39:
        return 0x2B;
    case 0x3A:
        return 0x2C;
    case 0x3B:
        return 0x2D;
    case 0x3C:
        return 0x2E;
    case 0x3D:
        return 0x2F;
    case 0x3E:
        return 0x3A;
    case 0x3F:
        return 0x3D;
    case 0x40:
        return 0x3F;
    case 0x41:
        return 0x40;
    default:
        return 0x2A;
    }
}

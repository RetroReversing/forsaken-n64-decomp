#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Maps an internal text code to its ASCII character: 0x10-0x19 become digits, 0x1A-0x33 letters, and the rest are punctuation or 0 (unknown codes return '*'). */ s32 textCodeToAscii(s32 code) {
    u8 switchCode;

    switchCode = code;
    if ((u32) ((code - 0x10) & 0xFF) < 0xAU) {
        return (code + 0x20) & 0xFF;
    }
    if ((u32) ((code - 0x1A) & 0xFF) < 0x1AU) {
        return (code + 0x27) & 0xFF;
    }
    switch (switchCode) {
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


#include "decompdecomp_sync_76d675dfdf6e6fcff5e0.h"
#line 1 "func.c"
extern void resolveRefTable(s32, s32);
extern u16 gPhaseIndex;
extern char *pfsErrorMsg;
extern u8 slotStates[];
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern char s_doh_800B9468[];
extern u16 gMenuItemStateTable[][3];
extern s32 slotTable[][3];
extern u8 D_800DD484[];
typedef struct { s32 a, b; } Ref;
extern Ref D_800E54C0[];

s32 func_800CC084(u32 mask, u8 move, u8 load, u8 check) {
    s32 oldCount = gSlotCountdown;
    s32 oldFrame = slotFrameCount;
    u16 flags = gMenuItemStateTable[slotFrameCount][gSlotCountdown];
    s32 slot;
    s32 prev;

    if (flags & mask) {
    if (move) {
        switch (mask) {
        case 0x200:
            slotFrameCount++;
            break;
        case 0x3000:
            if (flags & 0x1000) {
                slotFrameCount++;
            } else if (flags & 0x2000) {
                slotFrameCount--;
            }
            gSlotCountdown--;
            break;
        case 0xC000:
            if (flags & 0x4000) {
                slotFrameCount++;
            }
            if (gMenuItemStateTable[slotFrameCount][gSlotCountdown] & 0x8000) {
                slotFrameCount--;
            }
            gSlotCountdown++;
            break;
        case 0x400:
            slotFrameCount--;
            break;
        default:
            pfsErrorMsg = s_doh_800B9468;
            __builtin_mips_debug_break_1_1();
            break;
        }
        if (slotStates[slotTable[slotFrameCount][gSlotCountdown]] == 0 && check) {
            gSlotCountdown = oldCount;
            slotFrameCount = oldFrame;
        } else {
            prev = slotTable[oldFrame][oldCount];
            slot = slotTable[slotFrameCount][gSlotCountdown];
            if (load) {
                resolveRefTable(D_800E54C0[D_800DD484[prev]].a, 1);
                resolveRefTable(D_800E54C0[D_800DD484[slot]].a, 0);
            }
            gPhaseIndex = slotTable[slotFrameCount][gSlotCountdown];
        }
    }
    return 1;
    }
    return 0;
}


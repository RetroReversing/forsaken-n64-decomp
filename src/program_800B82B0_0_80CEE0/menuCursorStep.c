#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common_local_source_382252089886.h"

extern void resolveRefTable(s32, s32);
extern u16 gMenuSlotIndex;
extern char *pfsErrorMsg;
extern u8 gMenuSlotStates[];
extern s16 gMenuCol;
extern s16 gMenuRow;
extern char s_doh_800B9468[];
extern u16 gMenuItemStateTable[][3];
extern s32 gMenuSlotTable[][3];
extern u8 gMenuSlotModels[];
typedef struct { s32 a, b; } Ref;
extern Ref D_800E54C0[];

/* Moves the menu cursor one cell in the direction given by dirMask (0x200 down, 0x400 up, 0x3000 left, 0xC000 right), skipping rows and columns that the cell flags say to skip. Returns 0 if the current cell does not allow that direction, else 1. With doMove set, the cursor moves; with checkEmpty set, it stays put if the new cell has no slot; with loadModels set, the old and new slot models are resolved. */
s32 menuCursorStep(u32 dirMask, u8 doMove, u8 loadModels, u8 checkEmpty) {
    s32 oldCol = gMenuCol;
    s32 oldRow = gMenuRow;
    u16 cellFlags = gMenuItemStateTable[gMenuRow][gMenuCol];
    s32 slot;
    s32 prevSlot;

    if (cellFlags & dirMask) {
    if (doMove) {
        switch (dirMask) {
        case 0x200:
            gMenuRow++;
            break;
        case 0x3000:
            if (cellFlags & 0x1000) {
                gMenuRow++;
            } else if (cellFlags & 0x2000) {
                gMenuRow--;
            }
            gMenuCol--;
            break;
        case 0xC000:
            if (cellFlags & 0x4000) {
                gMenuRow++;
            }
            if (gMenuItemStateTable[gMenuRow][gMenuCol] & 0x8000) {
                gMenuRow--;
            }
            gMenuCol++;
            break;
        case 0x400:
            gMenuRow--;
            break;
        default:
            pfsErrorMsg = s_doh_800B9468;
            __builtin_mips_debug_break_1_1();
            break;
        }
        if (gMenuSlotStates[gMenuSlotTable[gMenuRow][gMenuCol]] == 0 && checkEmpty) {
            gMenuCol = oldCol;
            gMenuRow = oldRow;
        } else {
            prevSlot = gMenuSlotTable[oldRow][oldCol];
            slot = gMenuSlotTable[gMenuRow][gMenuCol];
            if (loadModels) {
                resolveRefTable(D_800E54C0[gMenuSlotModels[prevSlot]].a, 1);
                resolveRefTable(D_800E54C0[gMenuSlotModels[slot]].a, 0);
            }
            gMenuSlotIndex = gMenuSlotTable[gMenuRow][gMenuCol];
        }
    }
    return 1;
    }
    return 0;
}

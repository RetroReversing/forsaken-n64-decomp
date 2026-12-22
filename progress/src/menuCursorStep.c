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

s32 menuCursorStep(u32 mask, u8 move, u8 load, u8 check) {
    s32 oldCount = gMenuCol;
    s32 oldFrame = gMenuRow;
    u16 flags = gMenuItemStateTable[gMenuRow][gMenuCol];
    s32 slot;
    s32 prev;

    if (flags & mask) {
    if (move) {
        switch (mask) {
        case 0x200:
            gMenuRow++;
            break;
        case 0x3000:
            if (flags & 0x1000) {
                gMenuRow++;
            } else if (flags & 0x2000) {
                gMenuRow--;
            }
            gMenuCol--;
            break;
        case 0xC000:
            if (flags & 0x4000) {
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
        if (gMenuSlotStates[gMenuSlotTable[gMenuRow][gMenuCol]] == 0 && check) {
            gMenuCol = oldCount;
            gMenuRow = oldFrame;
        } else {
            prev = gMenuSlotTable[oldFrame][oldCount];
            slot = gMenuSlotTable[gMenuRow][gMenuCol];
            if (load) {
                resolveRefTable(D_800E54C0[gMenuSlotModels[prev]].a, 1);
                resolveRefTable(D_800E54C0[gMenuSlotModels[slot]].a, 0);
            }
            gMenuSlotIndex = gMenuSlotTable[gMenuRow][gMenuCol];
        }
    }
    return 1;
    }
    return 0;
}

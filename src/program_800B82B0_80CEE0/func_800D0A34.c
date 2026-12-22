#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u16 pad2;
    u8 *text[11];
    s32 next;
} MenuItem;
typedef struct { u8 pad[6]; s16 state; } MenuPage;
typedef struct { u8 p[0x28]; s32 f[8]; } Tb;
extern MenuItem gSaveListItems[];
extern MenuPage gMenuPageInfo;
extern Tb gSaveSlotTable;
extern s32 gLanguageIndex;
extern s32 gMenuRowBase;
extern s32 gMatchingSaveFileCount;
extern s32 D_800E5624;
extern s32 D_800E5628;
extern f32 gSaveArrowBobAngle;
extern f32 gSaveArrowBobSpeed;
extern s16 D_800E4BD8;
extern s16 D_800E4BDA;
extern s16 D_800E4BDC;
extern s16 D_800E4BDE;
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
u8 *stringCopyEnd(u8 *dest, u8 *src);
f32 cosf(f32);
void queueSpriteDraw(s16 x, s16 y, s16 sx, s16 sy, s32 data, u16 flagsLo, u16 flagsHi, s32 layer, u8 red, u8 green, u8 blue, s16 extra);
void *saveRecordFindUsed(s32 wantedIndex);
char *strcpy(char *, const char *);

void func_800D0A34(void) {
    s32 row;
    u8 *saveRec;
    s32 arrowAlpha;

    for (row = 0; row < 7; row++) {
        gSaveListItems[row + 2].flags = 0x100;
        saveRec = saveRecordFindUsed(row + gMenuRowBase);
        if (saveRec == NULL) {
            gSaveListItems[row + 1].next = row + 1;
            gSaveListItems[row + 1].flags |= 0x40;
            break;
        }
        stringCopyEnd(gSaveListItems[row + 2].text[gLanguageIndex], saveRec + 0x20);
    }
    for (; row < 7; row++) {
        strcpy((char *)gSaveListItems[row + 2].text[gLanguageIndex], "    ");
    }
    gSaveListItems[8].next = 8;
    gSaveListItems[2].next = 2;
    gSaveListItems[8].flags |= 0x40;
    gSaveListItems[2].flags |= 0x80;
    gSaveArrowBobAngle += gSaveArrowBobSpeed;
    arrowAlpha = (u8)(cosf(gSaveArrowBobAngle) * 64.0f) + 0xB4;
    if (gFadeAlpha < arrowAlpha) {
        arrowAlpha -= gFadeAlpha;
    } else {
        arrowAlpha = 0;
    }
    if (gMenuRowBase > 0) {
        queueSpriteDraw(D_800E4BD8, D_800E4BDA, 0x20, 0x10, D_800E5628, 0, 3, 0xFF, 0xFF, 0xFF, (gFadeAlpha >= arrowAlpha) ? (arrowAlpha = 0) : (arrowAlpha -= gFadeAlpha), 0);
    }
    if (gMenuRowBase + 7 < gMatchingSaveFileCount) {
        queueSpriteDraw(D_800E4BDC, D_800E4BDE, 0x20, 0x10, D_800E5624, 0, 3, 0xFF, 0xFF, 0xFF, (gFadeAlpha >= arrowAlpha) ? (arrowAlpha = 0) : (arrowAlpha -= gFadeAlpha), 0);
    }
    if (!(gSceneFlags & 8)) {
        if (gMenuPageInfo.state >= 2) {
            if (gMenuPageInfo.state >= 6) {
                if (gMenuRowBase + 7 < gMatchingSaveFileCount) {
                    gMenuRowBase++;
                    gMenuPageInfo.state = 5;
                }
            } else if (gMenuPageInfo.state < 5 && gMenuRowBase > 0) {
                gMenuRowBase--;
                gMenuPageInfo.state = 5;
            }
        }
        if (gSaveSlotTable.f[gActiveSlotIndex] & 0x4000) {
            if (gMenuPageInfo.state >= 2) {
                gMenuPageInfo.state = 0;
            } else {
                gMenuPageInfo.state = 1;
            }
        }
    }
}

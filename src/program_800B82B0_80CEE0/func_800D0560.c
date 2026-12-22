#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u16 pad2;
    u8 *text[11];
    s32 next;
} MenuItem;
typedef struct { u8 *text[9]; } StrRow;
typedef struct { u32 pages : 24; u32 low : 8; u8 pad4[0x1C]; u8 name[0x15]; u8 slot; u8 empty; u8 m37; } SaveRec;
typedef struct { u8 pad[6]; s16 state; } MenuRec;
typedef struct { u8 p[0x28]; s32 f[8]; } Tb;
extern MenuItem gSelectionMenuLayout[];
extern StrRow gControllerPakMenuStrings[];
extern SaveRec gSaveRecords[];
extern MenuRec *gCurrentMenu;
extern Tb gSaveSlotTable;
extern s32 gLanguageIndex;
extern u8 *D_800E4B84[];
extern u8 *D_800E4B98[];
extern u8 *D_800E4BAC[];
extern u8 *D_800E4B5C[];
extern u8 *D_800E4B70[];
extern f32 D_800E4BC0;
extern f32 D_800E4BC4;
extern s16 D_800E4BC8;
extern s16 D_800E4BCA;
extern s16 D_800E4BCC;
extern s16 D_800E4BCE;
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
extern s32 gSaveFileCount;
extern s32 gStorageFreeSpace;
extern s32 gSaveFileSizeTotal;
extern s32 D_800E5624;
extern s32 D_800E5628;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern u16 D_80176332;
f32 cosf(f32);
s32 sprintf(char *, const char *, ...);
void queueSpriteDraw(s16 x, s16 y, s16 sx, s16 sy, s32 data, u16 flagsLo, u16 flagsHi, s32 layer, u8 red, u8 green, u8 blue, s16 extra);

/**
 * Refresh the save slot menu
 */
void func_800D0560(void) {
    s32 i;
    s32 e;
    SaveRec *rec;
    u32 pages;
    char *fmt;
    s32 alpha;
    s32 max;

    for (i = 0; i < 5; i++) {
        e = i + gMenuRowBase;
        rec = &gSaveRecords[e];
        if (rec->empty != 0) {
            sprintf(gSelectionMenuLayout[i + 3].text[gLanguageIndex], "%d - EMPTY", e + 1);
            if (gMenuMode == 2 || gStorageFreeSpace == 0) {
                gSelectionMenuLayout[i + 3].flags = 1;
            } else {
                gSelectionMenuLayout[i + 3].flags = 0;
            }
        } else {
            if (rec->pages == 1) {
                sprintf(gSelectionMenuLayout[i + 3].text[gLanguageIndex], "%d - %s ( %d PAGE )", rec->slot + 1, rec->name, rec->pages);
            } else {
                sprintf(gSelectionMenuLayout[i + 3].text[gLanguageIndex], "%d - %s ( %d PAGES )", rec->slot + 1, rec->name, rec->pages);
            }
            gSelectionMenuLayout[i + 3].flags = 0x100;
        }
    }
    sprintf(gControllerPakMenuStrings[1].text[gLanguageIndex], "%s : %d", D_800E4B84[gLanguageIndex], gStorageFreeSpace / 256);
    sprintf(gControllerPakMenuStrings[2].text[gLanguageIndex], "%s : %d", D_800E4B98[gLanguageIndex], gSaveFileSizeTotal / 256);
    sprintf(gControllerPakMenuStrings[3].text[gLanguageIndex], "%s : 1", D_800E4BAC[gLanguageIndex]);
    sprintf(gControllerPakMenuStrings[4].text[gLanguageIndex], "%s : %d", D_800E4B5C[gLanguageIndex], 16 - gSaveFileCount);
    sprintf(gControllerPakMenuStrings[5].text[gLanguageIndex], "%s : %d", D_800E4B70[gLanguageIndex], gSaveFileCount);
    gSelectionMenuLayout[3].next = 3;
    gSelectionMenuLayout[7].next = 7;
    gSelectionMenuLayout[3].flags |= 0x80;
    gSelectionMenuLayout[7].flags |= 0x40;
    max = 16;
    D_800E4BC0 += D_800E4BC4;
    alpha = (u8)(cosf(D_800E4BC0) * 64.0f) + 0xB4;
    if (gFadeAlpha < alpha) {
        alpha -= gFadeAlpha;
    } else {
        alpha = 0;
    }
    if (gMenuRowBase > 0) {
        queueSpriteDraw(D_800E4BC8, D_800E4BCA, 0x20, 0x10, D_800E5628, 0, 3, 0xFF, 0xFF, 0xFF, (gFadeAlpha >= alpha) ? (alpha = 0) : (alpha -= gFadeAlpha), 0);
    }
    if (gMenuRowBase + 5 < max) {
        queueSpriteDraw(D_800E4BCC, D_800E4BCE, 0x20, 0x10, D_800E5624, 0, 3, 0xFF, 0xFF, 0xFF, (gFadeAlpha >= alpha) ? (alpha = 0) : (alpha -= gFadeAlpha), 0);
    }
    if (!(gSceneFlags & 8)) {
        if (gCurrentMenu->state >= 3) {
            if (gCurrentMenu->state >= 6) {
                if (gMenuRowBase + 5 < max) {
                    gMenuRowBase++;
                    gCurrentMenu->state = 5;
                }
            } else if (gCurrentMenu->state < 5 && gMenuRowBase > 0) {
                gMenuRowBase--;
                gCurrentMenu->state = 5;
            }
        }
        if (gSaveSlotTable.f[gActiveSlotIndex] & 0x4000) {
            if (gCurrentMenu->state >= 3) {
                gCurrentMenu->state = D_80176332;
            } else {
                gCurrentMenu->state = 2;
            }
        }
    }
}


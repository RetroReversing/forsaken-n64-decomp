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
extern MenuItem D_800E4954[];
extern MenuPage gMenuPageInfo;
extern Tb gSaveSlotTable;
extern s32 gLanguageIndex;
extern s32 gMenuRowBase;
extern s32 gMatchingSaveFileCount;
extern s32 D_800E5624;
extern s32 D_800E5628;
extern f32 D_800E4BD0;
extern f32 D_800E4BD4;
extern s16 D_800E4BD8;
extern s16 D_800E4BDA;
extern s16 D_800E4BDC;
extern s16 D_800E4BDE;
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
u8 *stringCopyEnd(u8 *dest, u8 *src);
f32 cosf(f32);
void queueSpriteDraw(s16 x, s16 y, s16 sx, s16 sy, s32 data, u16 flagsLo, u16 flagsHi, s32 layer, u8 red, u8 green, u8 blue, s16 extra);
void *saveRecordFindUsed(s32 wantedIndex);
char *strcpy(char *, const char *);

void func_800D0A34(void) {
    s32 i;
    u8 *rec;
    s32 alpha;

    for (i = 0; i < 7; i++) {
        D_800E4954[i + 2].flags = 0x100;
        rec = saveRecordFindUsed(i + gMenuRowBase);
        if (rec == NULL) {
            D_800E4954[i + 1].next = i + 1;
            D_800E4954[i + 1].flags |= 0x40;
            break;
        }
        stringCopyEnd(D_800E4954[i + 2].text[gLanguageIndex], rec + 0x20);
    }
    for (; i < 7; i++) {
        strcpy((char *)D_800E4954[i + 2].text[gLanguageIndex], "    ");
    }
    D_800E4954[8].next = 8;
    D_800E4954[2].next = 2;
    D_800E4954[8].flags |= 0x40;
    D_800E4954[2].flags |= 0x80;
    D_800E4BD0 += D_800E4BD4;
    alpha = (u8)(cosf(D_800E4BD0) * 64.0f) + 0xB4;
    if (gFadeAlpha < alpha) {
        alpha -= gFadeAlpha;
    } else {
        alpha = 0;
    }
    if (gMenuRowBase > 0) {
        queueSpriteDraw(D_800E4BD8, D_800E4BDA, 0x20, 0x10, D_800E5628, 0, 3, 0xFF, 0xFF, 0xFF, (gFadeAlpha >= alpha) ? (alpha = 0) : (alpha -= gFadeAlpha), 0);
    }
    if (gMenuRowBase + 7 < gMatchingSaveFileCount) {
        queueSpriteDraw(D_800E4BDC, D_800E4BDE, 0x20, 0x10, D_800E5624, 0, 3, 0xFF, 0xFF, 0xFF, (gFadeAlpha >= alpha) ? (alpha = 0) : (alpha -= gFadeAlpha), 0);
    }
    if (!(gSceneStateFlags & 8)) {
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


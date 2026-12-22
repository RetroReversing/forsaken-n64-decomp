#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 *values;
    u16 count;
    s16 kind;
    f32 scale;
    f32 x, y, z;
    Vec3f rot;
    Vec3f spin;
} MenuItem;
typedef struct { MenuItem *items; s16 count; } MenuList;
typedef struct { char pad0[0x28]; s32 pressed[4]; } SlotTable;

f32 cosf(f32);
void sfxStart(u32, void *, f32);
void recordStoreSlotWords(s32 *values, char *records, s32 count);
void drawTextList(s32, char *, s16, s32, s32);
void guRotateRPYF(f32 mf[4][4], f32 roll, f32 pitch, f32 heading);
void drawMenuItemModel(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s16 arg5, f32 arg6, u32 arg7);
void queueSpriteDraw(s16 x, s16 y, s16 sx, s16 sy, s32 data, u16 flagsLo, u16 flagsHi, s32 layer, u8 red, u8 green, u8 blue, s16 extra);

extern char gMenuTextRecords[];
extern s32 D_800E23D0;
extern s16 D_800E286C;
extern s16 D_800E286E;
extern f32 D_800E2870;
extern f32 D_800E2874;
extern char gMenuScreenDesc[];
extern s16 D_800E5394;
extern s16 D_800E5396;
extern SlotTable gSaveSlotTable;
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
extern char *gNextMenu;
extern s32 D_800E5624;
extern s32 D_800E5628;
extern MenuList *gMenuSlotEntry;
extern u16 gListSelectedIndex;

/**
 * Update the selected menu list item
 */
void func_800CE6AC(void) {
    f32 mtx[4][4];
    MenuItem *item;
    s16 savedFadeAlpha;
    s32 shade;
    s16 arrowAlpha;
    s32 arrowPulse;

    item = &gMenuSlotEntry->items[gListSelectedIndex];
    savedFadeAlpha = gFadeAlpha;
    if (!(gSceneFlags & 8) && D_800E286C == 0) {
        if (gSaveSlotTable.pressed[gActiveSlotIndex] & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gNextMenu = gMenuScreenDesc;
            gSceneFlags |= 0xA;
        }
        if (((gSaveSlotTable.pressed[gActiveSlotIndex] & 8) || (gSaveSlotTable.pressed[gActiveSlotIndex] & 0x800)) && gListSelectedIndex != 0) {
            D_800E5396 = gListSelectedIndex;
            D_800E5394 = gListSelectedIndex - 1;
            D_800E286C = 1;
        } else if (((gSaveSlotTable.pressed[gActiveSlotIndex] & 4) || (gSaveSlotTable.pressed[gActiveSlotIndex] & 0x400)) && gListSelectedIndex < gMenuSlotEntry->count - 1) {
            D_800E5396 = gListSelectedIndex;
            D_800E5394 = gListSelectedIndex + 1;
            D_800E286C = 1;
        }
    } else if (D_800E286C != 0) {
        if (D_800E286C == 1) {
            if (D_800E286E + 30 >= 0xFF) {
                D_800E286C = -1;
                gListSelectedIndex = D_800E5394;
                if (item->kind == gMenuSlotEntry->items[D_800E5394].kind) {
                    { MenuItem *dst = &gMenuSlotEntry->items[gListSelectedIndex]; dst->rot = item->rot; }
                }
            } else {
                D_800E286E += 30;
            }
        } else {
            if (D_800E286E < 30) {
                D_800E286E = 0;
                D_800E286C = 0;
            } else {
                D_800E286E -= 30;
            }
        }
        gFadeAlpha = D_800E286E;
        if (gMenuSlotEntry->items[D_800E5396].kind != gMenuSlotEntry->items[D_800E5394].kind) {
            shade = D_800E286E * 0.023529414f;
        } else {
            shade = 0;
        }
    } else {
        shade = 0;
    }
    recordStoreSlotWords(item->values, gMenuTextRecords, item->count);
    drawTextList(D_800E23D0, gMenuTextRecords, item->count, 0, 0);
    item->rot.x += item->spin.x;
    item->rot.y += item->spin.y;
    item->rot.z += item->spin.z;
    guRotateRPYF(mtx, item->rot.x, item->rot.y, item->rot.z);
    if (item->kind == 0x18 || item->kind == 0x1B || item->kind == 0x1E || item->kind == 0x21 || item->kind == 0x2A) {
        drawMenuItemModel(mtx, item->x, item->y, item->z, item->kind, shade, item->scale, 2);
    } else {
        drawMenuItemModel(mtx, item->x, item->y, item->z, item->kind, shade, item->scale, 1);
    }
    D_800E2870 += D_800E2874;
    gFadeAlpha = savedFadeAlpha;
    arrowPulse = (u8)(u32)(cosf(D_800E2870) * 64.0f) + 180;
    arrowAlpha = gFadeAlpha < arrowPulse ? arrowPulse - gFadeAlpha : 0;
    if (gListSelectedIndex < gMenuSlotEntry->count - 1) {
        queueSpriteDraw(0x3C, 0xBC, 0x20, 0x10, D_800E5624, 0, 3, 0xFF, 0xFF, 0xFF, gFadeAlpha >= arrowAlpha ? (arrowAlpha = 0) : (arrowAlpha -= gFadeAlpha), 0);
    }
    if (gListSelectedIndex != 0) {
        queueSpriteDraw(0x3C, 0x6A, 0x20, 0x10, D_800E5628, 0, 3, 0xFF, 0xFF, 0xFF, gFadeAlpha >= arrowAlpha ? (arrowAlpha = 0) : (arrowAlpha -= gFadeAlpha), 0);
    }
}


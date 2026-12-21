#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } Pad_;
typedef struct { u16 type; u8 status; u8 errnum; } PadStatus_;
typedef struct {
    PadStatus_ status[4];
    Pad_ pad[4];
    s32 pressed[4];
    s32 prev[4];
    s32 cur[4];
} Ctl_;
typedef struct {
    s32 flags;
    f32 val;
    f32 step;
    f32 max;
    f32 min;
} Slider_;
typedef struct {
    u16 flags;
    char pad2[0x26];
    s32 data;
    void (*func)(void);
    union {
        Slider_ *slider;
        struct { s16 m30; s16 next; } s;
    } u;
} Item_;
typedef struct {
    char pad0[4];
    s16 count;
    s16 sel;
    Item_ *items;
    u16 flags;
    char padE[8];
    u16 m16;
    char pad18[0x18];
    s32 m30;
} Menu_;

void sfxStart(s32, s32, f32);
void pfsPostRequest(s32);
extern PadStatus_ D_8008E708[];
extern Pad_ D_8008ED48[];
extern Ctl_ gSaveSlotTable;
extern u16 gSceneStateFlags;
extern u16 gMenuCachedValue;
extern s16 gActiveSlotIndex;
extern Menu_ *gCurrentMenuPtr;
extern s32 gActiveDataPtr;

void func_800C70E8(Menu_ *menu) {
    Item_ *items;
    Slider_ *sl;
    s32 v;
    u16 f;
    s32 i;

    items = menu->items;
    pfsPostRequest(1);
    for (i = 0; i < 4; i++) {
        gSaveSlotTable.pad[i] = D_8008ED48[i];
        gSaveSlotTable.status[i] = D_8008E708[i];
        if ((gSceneStateFlags & 0xF) || (gSaveSlotTable.status[i].errnum & 8)) {
            gSaveSlotTable.prev[i] = 0;
            gSaveSlotTable.pressed[i] = 0;
            gSaveSlotTable.cur[i] = 0;
            continue;
        }
        gSaveSlotTable.cur[i] = gSaveSlotTable.pad[i].button;
        if (gSaveSlotTable.pad[i].stick_y > 60) {
            gSaveSlotTable.cur[i] |= 0x800;
        }
        if (gSaveSlotTable.pad[i].stick_y < -60) {
            gSaveSlotTable.cur[i] |= 0x400;
        }
        if (gSaveSlotTable.pad[i].stick_x > 60) {
            gSaveSlotTable.cur[i] |= 0x100;
        }
        if (gSaveSlotTable.pad[i].stick_x < -60) {
            gSaveSlotTable.cur[i] |= 0x200;
        }
        gSaveSlotTable.pressed[i] = gSaveSlotTable.cur[i] & ~gSaveSlotTable.prev[i];
        gSaveSlotTable.prev[i] = gSaveSlotTable.cur[i];
        if (gActiveSlotIndex != i) {
            continue;
        }
        if (gCurrentMenuPtr->count != 0) {
            if (gSaveSlotTable.pressed[i] & 0x800) {
                if (items[gCurrentMenuPtr->sel].flags & 0x80) {
                    gMenuCachedValue = gCurrentMenuPtr->m16;
                    gCurrentMenuPtr->sel = items[gCurrentMenuPtr->sel].u.s.next;
                    sfxStart(0x3E, 0, 1.0f);
                } else {
                    gCurrentMenuPtr->sel--;
                    if (gCurrentMenuPtr->sel < 0) {
                        gCurrentMenuPtr->sel = gCurrentMenuPtr->count - 1;
                    }
                    sfxStart(0x3E, 0, 1.0f);
                    gMenuCachedValue = gCurrentMenuPtr->m16;
                }
            } else if (gSaveSlotTable.pressed[i] & 0x400) {
                if (items[gCurrentMenuPtr->sel].flags & 0x40) {
                    gMenuCachedValue = gCurrentMenuPtr->m16;
                    gCurrentMenuPtr->sel = items[gCurrentMenuPtr->sel].u.s.next;
                    sfxStart(0x3E, 0, 1.0f);
                } else {
                    gCurrentMenuPtr->sel++;
                    if (gCurrentMenuPtr->sel >= gCurrentMenuPtr->count) {
                        gCurrentMenuPtr->sel = 0;
                    }
                    sfxStart(0x3E, 0, 1.0f);
                    gMenuCachedValue = gCurrentMenuPtr->m16;
                }
            }
            if (items[menu->sel].flags & 8) {
                sl = items[menu->sel].u.slider;
                if (sl->flags & 4) {
                    v = gSaveSlotTable.cur[gActiveSlotIndex];
                    if (v & 0x200) {
                        sl->val -= sl->step;
                        if (!(sl->flags & 1) && sl->val < sl->min) {
                            sl->val = sl->min;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    } else if (v & 0x100) {
                        sl->val += sl->step;
                        if (!(sl->flags & 2) && sl->max < sl->val) {
                            sl->val = sl->max;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    }
                } else {
                    v = gSaveSlotTable.pressed[gActiveSlotIndex];
                    if (v & 0x200) {
                        sl->val -= sl->step;
                        if (!(sl->flags & 1) && sl->val < sl->min) {
                            sl->val = sl->min;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    } else if (v & 0x100) {
                        sl->val += sl->step;
                        if (!(sl->flags & 2) && sl->max < sl->val) {
                            sl->val = sl->max;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    }
                }
            }
            f = items[menu->sel].flags;
            if (f & 4) {
                if (gSaveSlotTable.pressed[gActiveSlotIndex] & 0x1000) {
                    sfxStart(0x3E, 0, 1.0f);
                    gActiveDataPtr = items[menu->sel].data;
                    gSceneStateFlags |= 0xA;
                    gMenuCachedValue = gCurrentMenuPtr->m16;
                }
            } else if ((gSaveSlotTable.pressed[gActiveSlotIndex] & 0x8000) && !(f & 1)) {
                if (f & 0x10) {
                    if (items[menu->sel].func != NULL) {
                        sfxStart(0x3E, 0, 1.0f);
                        items[menu->sel].func();
                    }
                } else if (f & 0x20) {
                    sfxStart(0x3E, 0, 1.0f);
                    if (items[menu->sel].func != NULL) {
                        items[menu->sel].func();
                    }
                    gSceneStateFlags |= 0xE;
                } else {
                    sfxStart(0x3E, 0, 1.0f);
                    if (!(items[menu->sel].flags & 0x100)) {
                        gActiveDataPtr = items[menu->sel].data;
                        gSceneStateFlags |= 0xA;
                    }
                    if (items[menu->sel].func != NULL) {
                        items[menu->sel].func();
                    }
                }
            }
        } else if ((gCurrentMenuPtr->flags & 0x10) && (gSaveSlotTable.pressed[i] & 0x8000)) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
            gActiveDataPtr = gCurrentMenuPtr->m30;
        }
        if ((gSaveSlotTable.pressed[gActiveSlotIndex] & 0x4000) && !(menu->flags & 2)) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneStateFlags |= 0xE;
        }
    }
}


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
extern PadStatus_ gContStatus[];
extern Pad_ gPadState[];
extern Ctl_ gSaveSlotTable;
extern u16 gSceneFlags;
extern u16 gMenuCachedValue;
extern s16 gActiveSlotIndex;
extern Menu_ *gCurrentMenu;
extern s32 gNextMenu;

/* Reads the four pads into gSaveSlotTable (edge-detected presses, stick-as-dpad bits), then drives the menu for the active pad: moves the selection, adjusts sliders, activates items, and handles back/pause. */ void sceneMenuHandleInput(Menu_ *menu) {
    Item_ *items;
    Slider_ *sliderEntry;
    s32 heldButtons;
    u16 curItemFlags;
    s32 padIndex;

    items = menu->items;
    pfsPostRequest(1);
    for (padIndex = 0; padIndex < 4; padIndex++) {
        gSaveSlotTable.pad[padIndex] = gPadState[padIndex];
        gSaveSlotTable.status[padIndex] = gContStatus[padIndex];
        if ((gSceneFlags & 0xF) || (gSaveSlotTable.status[padIndex].errnum & 8)) {
            gSaveSlotTable.prev[padIndex] = 0;
            gSaveSlotTable.pressed[padIndex] = 0;
            gSaveSlotTable.cur[padIndex] = 0;
            continue;
        }
        gSaveSlotTable.cur[padIndex] = gSaveSlotTable.pad[padIndex].button;
        if (gSaveSlotTable.pad[padIndex].stick_y > 60) {
            gSaveSlotTable.cur[padIndex] |= 0x800;
        }
        if (gSaveSlotTable.pad[padIndex].stick_y < -60) {
            gSaveSlotTable.cur[padIndex] |= 0x400;
        }
        if (gSaveSlotTable.pad[padIndex].stick_x > 60) {
            gSaveSlotTable.cur[padIndex] |= 0x100;
        }
        if (gSaveSlotTable.pad[padIndex].stick_x < -60) {
            gSaveSlotTable.cur[padIndex] |= 0x200;
        }
        gSaveSlotTable.pressed[padIndex] = gSaveSlotTable.cur[padIndex] & ~gSaveSlotTable.prev[padIndex];
        gSaveSlotTable.prev[padIndex] = gSaveSlotTable.cur[padIndex];
        if (gActiveSlotIndex != padIndex) {
            continue;
        }
        if (gCurrentMenu->count != 0) {
            if (gSaveSlotTable.pressed[padIndex] & 0x800) {
                if (items[gCurrentMenu->sel].flags & 0x80) {
                    gMenuCachedValue = gCurrentMenu->m16;
                    gCurrentMenu->sel = items[gCurrentMenu->sel].u.s.next;
                    sfxStart(0x3E, 0, 1.0f);
                } else {
                    gCurrentMenu->sel--;
                    if (gCurrentMenu->sel < 0) {
                        gCurrentMenu->sel = gCurrentMenu->count - 1;
                    }
                    sfxStart(0x3E, 0, 1.0f);
                    gMenuCachedValue = gCurrentMenu->m16;
                }
            } else if (gSaveSlotTable.pressed[padIndex] & 0x400) {
                if (items[gCurrentMenu->sel].flags & 0x40) {
                    gMenuCachedValue = gCurrentMenu->m16;
                    gCurrentMenu->sel = items[gCurrentMenu->sel].u.s.next;
                    sfxStart(0x3E, 0, 1.0f);
                } else {
                    gCurrentMenu->sel++;
                    if (gCurrentMenu->sel >= gCurrentMenu->count) {
                        gCurrentMenu->sel = 0;
                    }
                    sfxStart(0x3E, 0, 1.0f);
                    gMenuCachedValue = gCurrentMenu->m16;
                }
            }
            if (items[menu->sel].flags & 8) {
                sliderEntry = items[menu->sel].u.slider;
                if (sliderEntry->flags & 4) {
                    heldButtons = gSaveSlotTable.cur[gActiveSlotIndex];
                    if (heldButtons & 0x200) {
                        sliderEntry->val -= sliderEntry->step;
                        if (!(sliderEntry->flags & 1) && sliderEntry->val < sliderEntry->min) {
                            sliderEntry->val = sliderEntry->min;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    } else if (heldButtons & 0x100) {
                        sliderEntry->val += sliderEntry->step;
                        if (!(sliderEntry->flags & 2) && sliderEntry->max < sliderEntry->val) {
                            sliderEntry->val = sliderEntry->max;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    }
                } else {
                    heldButtons = gSaveSlotTable.pressed[gActiveSlotIndex];
                    if (heldButtons & 0x200) {
                        sliderEntry->val -= sliderEntry->step;
                        if (!(sliderEntry->flags & 1) && sliderEntry->val < sliderEntry->min) {
                            sliderEntry->val = sliderEntry->min;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    } else if (heldButtons & 0x100) {
                        sliderEntry->val += sliderEntry->step;
                        if (!(sliderEntry->flags & 2) && sliderEntry->max < sliderEntry->val) {
                            sliderEntry->val = sliderEntry->max;
                        } else {
                            sfxStart(0x3E, 0, 1.0f);
                        }
                    }
                }
            }
            curItemFlags = items[menu->sel].flags;
            if (curItemFlags & 4) {
                if (gSaveSlotTable.pressed[gActiveSlotIndex] & 0x1000) {
                    sfxStart(0x3E, 0, 1.0f);
                    gNextMenu = items[menu->sel].data;
                    gSceneFlags |= 0xA;
                    gMenuCachedValue = gCurrentMenu->m16;
                }
            } else if ((gSaveSlotTable.pressed[gActiveSlotIndex] & 0x8000) && !(curItemFlags & 1)) {
                if (curItemFlags & 0x10) {
                    if (items[menu->sel].func != NULL) {
                        sfxStart(0x3E, 0, 1.0f);
                        items[menu->sel].func();
                    }
                } else if (curItemFlags & 0x20) {
                    sfxStart(0x3E, 0, 1.0f);
                    if (items[menu->sel].func != NULL) {
                        items[menu->sel].func();
                    }
                    gSceneFlags |= 0xE;
                } else {
                    sfxStart(0x3E, 0, 1.0f);
                    if (!(items[menu->sel].flags & 0x100)) {
                        gNextMenu = items[menu->sel].data;
                        gSceneFlags |= 0xA;
                    }
                    if (items[menu->sel].func != NULL) {
                        items[menu->sel].func();
                    }
                }
            }
        } else if ((gCurrentMenu->flags & 0x10) && (gSaveSlotTable.pressed[padIndex] & 0x8000)) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneFlags |= 0xA;
            gNextMenu = gCurrentMenu->m30;
        }
        if ((gSaveSlotTable.pressed[gActiveSlotIndex] & 0x4000) && !(menu->flags & 2)) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneFlags |= 0xE;
        }
    }
}


#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
    u8 r, g, b, a;
    u8 pad2[0x10];
} MenuItem;

typedef struct {
    s32 unk00;
    s16 count;
    s16 selected;
    MenuItem *items;
} MenuCtx;

/* Colours the menu items: the selected one is bright green, disabled items
 * are dimmed, and the rest are plain green. Alpha is 0x80 on every item. */
void sceneMenuUpdateItemColors(MenuCtx *menu) {
    s32 i;
    MenuItem *it;

    for (i = 0; i < menu->count; i++) {
        if (i == menu->selected) {
            it = menu->items;
            it[i].r = 0x64;
            it = menu->items;
            it[i].g = 0xFF;
            it = menu->items;
            it[i].b = 0x64;
            it = menu->items;
            it[i].a = 0x80;
        } else {
            it = menu->items;
            it[i].r = 0;
            if (it[i].flags & 1) {
                it = menu->items;
                it[i].g = 0x5A;
            } else {
                it = menu->items;
                it[i].g = 0xC8;
            }
            it = menu->items;
            it[i].b = 0;
            it = menu->items;
            it[i].a = 0x80;
        }
    }
}

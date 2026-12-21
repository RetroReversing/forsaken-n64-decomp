#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 *gCurrentMenuPtr;
extern char gSaveRecords[];
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

/* Resets the menu to mode 0 and points the cursor at the first save record in use (slot + 3), or item 3 if none is. */
void menuSelectFirstSaveSlot(void)
{
    s32 i;
    u8 *rec;
    s16 *menu;
    s16 *t;
    s32 savedCursor;

    i = 0;
    rec = (u8 *)gSaveRecords;
    t = gCurrentMenuPtr;
    gMenuMode = 0;
    menu = t;
    savedCursor = menu[3];
    gMenuSavedCursor = savedCursor;
    for (; i < 16; i++, rec += 0x38) {
        if (rec[0x36] != 0) {
            menu[3] = i + 3;
            break;
        }
    }
    if (i == 16) {
        gCurrentMenuPtr[3] = 3;
    }
}

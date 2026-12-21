#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* adapted from similar verified C in menuEnterSavedCursorMode (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec;

extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

/* Switches the menu to message mode A, saving the current menu's cursor in gMenuSavedCursor and resetting it to 2. */ void menuEnterMessageA(void) {
    s32 *modeVar = &gMenuMode;
    Rec *menu = (Rec *)gCurrentMenuPtr;
    s32 savedCursor;

    *modeVar = 1;
    savedCursor = menu->m6;
    menu->m6 = 2;
    gMenuSavedCursor = savedCursor;
}


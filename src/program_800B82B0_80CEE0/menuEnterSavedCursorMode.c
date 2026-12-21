#include "common_local_source_382252089935.h"

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec;

extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

/* Switches the menu to mode 2, saves the current entry's m6 field to gMenuSavedCursor and sets m6 to 3. */
void menuEnterSavedCursorMode(void) {
    s32 *mode = &gMenuMode;
    Rec *entry = (Rec *)gCurrentMenuPtr;
    s32 savedCursor;

    *mode = 2;
    savedCursor = entry->m6;
    entry->m6 = 3;
    gMenuSavedCursor = savedCursor;
}

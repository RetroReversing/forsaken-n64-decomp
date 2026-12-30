#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 *values; u16 count; } SlotList;
typedef struct { SlotList *list; s32 unk4; } SlotEntry;
s32 recordStoreSlotWords();
extern s16 gMenuSlotIndex;
extern s32 gLanguageIndex;
extern char gMenuTextRecords[];
extern SlotEntry gMenuSlotLists[][5];
extern SlotEntry *gMenuSlotEntry;
extern s16 gListSelectedIndex;

/* Resets the list selection, then makes the slot list for the current menu slot and language the active one and records its words into the menu text. */ void menuSelectSlotList(void) {
    gListSelectedIndex = 0;
    gMenuSlotEntry = &gMenuSlotLists[gMenuSlotIndex][gLanguageIndex];
    recordStoreSlotWords(gMenuSlotEntry->list->values, gMenuTextRecords, gMenuSlotEntry->list->count);
}


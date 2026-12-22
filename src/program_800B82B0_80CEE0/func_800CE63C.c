#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 *values; u16 count; } SlotList;
typedef struct { SlotList *list; s32 unk4; } SlotEntry;
s32 recordStoreSlotWords();
extern s16 gMenuSlotIndex;
extern s32 gLanguageIndex;
extern char gMenuTextRecords[];
extern SlotEntry D_800E23E4[][5];
extern SlotEntry *D_80176318;
extern s16 gListSelectedIndex;

void func_800CE63C(void) {
    gListSelectedIndex = 0;
    D_80176318 = &D_800E23E4[gMenuSlotIndex][gLanguageIndex];
    recordStoreSlotWords(D_80176318->list->values, gMenuTextRecords, D_80176318->list->count);
}


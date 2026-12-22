#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gCheatCodes;
extern s8 voiceSlotMap;
extern s32 gCheatMsgCheat;

/* Resets the 16 voice slots: marks every slot in voiceSlotMap as free (0x11), clears the short field of each voice record and zeroes the counter after them. */ void initVoiceTables(void) {
    s32 n;
    s8 freeMark;
    s8 *slot;
    s8 *slotMap;
    s16 *rec;

    freeMark = 0x11;
    slotMap = &voiceSlotMap;
    n = 0xF;
    slot = slotMap;
    slot += 0xF;
    do {
        *slot = freeMark;
        n -= 1;
        slot -= 1;
    } while (n >= 0);
    n = 0xF;
    rec = (s16 *)&gCheatCodes;
    rec = (s16 *)((s8 *)rec + 0xF0);
    do {
        rec[6] = 0;
        n -= 1;
        rec = (s16 *)((s8 *)rec - 0x10);
    } while (n >= 0);
    gCheatMsgCheat = 0;
}


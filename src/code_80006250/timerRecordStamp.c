#include "decompdecomp_sync_76d675dfdf6e6fcff5e0.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    s64 time;
} TimerRecord;

extern s32 gTimerRecordCount;
extern TimerRecord gTimerRecords[];
s64 osGetTime(void);

/* Stamps the current OS time against an id. Reuses the entry for a known id,
 * otherwise appends a new one; the table holds 32 records. */
void timerRecordStamp(s32 id) {
    s16 i;
    s64 time;

    time = osGetTime();
    for (i = 0; (u32) i < (u32) gTimerRecordCount; i++) {
        if (gTimerRecords[i].id == id) {
            gTimerRecords[i].time = time;
            return;
        }
    }
    if ((u32) gTimerRecordCount < 0x20U) {
        gTimerRecords[gTimerRecordCount].id = id;
        gTimerRecords[gTimerRecordCount].time = time;
        gTimerRecordCount++;
    } else {
        __builtin_mips_debug_break_1_1();
    }
}

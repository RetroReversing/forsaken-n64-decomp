#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common_local_source_382252089426.h"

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

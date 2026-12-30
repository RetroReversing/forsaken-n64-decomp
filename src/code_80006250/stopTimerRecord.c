#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    f32 *out;
    s64 time;
} TimerRecord;

extern u32 gTimerRecordCount;
extern TimerRecord gTimerRecords[];
s64 osGetTime(void);

/* Stops the timer record that was started for dest: stores the elapsed time in dest, converted by mode (0 = 60 Hz frames, 1 = raw OS ticks, 2 = microseconds, 3 = nanoseconds). Each record is used once. */
void stopTimerRecord(f32 *dest, s32 mode) {
    s16 idx;
    f32 now;
    f32 start;
    f32 elapsed;

    for (idx = 0; (u32) idx < gTimerRecordCount; idx++) {
        if (gTimerRecords[idx].out == dest) {
            if (gTimerRecords[idx].time == -1) {
                return;
            }
            now = (u64) osGetTime();
            start = (u64) gTimerRecords[idx].time;
            gTimerRecords[idx].time = -1;
            elapsed = now - start;
            switch (mode) {
            case 0:
                *gTimerRecords[idx].out = elapsed * 1.2787724e-06f;
                break;
            case 1:
                *gTimerRecords[idx].out = elapsed;
                break;
            case 2:
                *gTimerRecords[idx].out = (((u64) elapsed * 64) / 3000);
                break;
            case 3:
                *gTimerRecords[idx].out = (((u64) elapsed * 64) / 3);
                break;
            }
        }
    }
}


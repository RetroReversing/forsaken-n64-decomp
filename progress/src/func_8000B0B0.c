typedef struct {
    s32 id;
    s64 time;
} Rec;

extern s32 gTimerRecordCount;
extern Rec gTimerRecords[];
s64 osGetTime(void);

void func_8000B0B0(s32 arg0) {
    s16 i;
    s64 time;

    time = osGetTime();
    for (i = 0; (u32) i < (u32) gTimerRecordCount; i++) {
        if (gTimerRecords[i].id == arg0) {
            gTimerRecords[i].time = time;
            return;
        }
    }
    if ((u32) gTimerRecordCount < 0x20U) {
        gTimerRecords[gTimerRecordCount].id = arg0;
        gTimerRecords[gTimerRecordCount].time = time;
        gTimerRecordCount++;
    } else {
        __builtin_mips_debug_break_1_1();
    }
}

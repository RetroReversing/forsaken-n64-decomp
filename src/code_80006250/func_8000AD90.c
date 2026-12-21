#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    f32 *out;
    s64 time;
} Rec;

extern u32 D_80023830;
extern Rec D_8008C250[];
s64 osGetTime(void);

void func_8000AD90(f32 *out, s32 mode) {
    s16 i;
    f32 now;
    f32 start;
    f32 diff;

    for (i = 0; (u32) i < D_80023830; i++) {
        if (D_8008C250[i].out == out) {
            if (D_8008C250[i].time == -1) {
                return;
            }
            now = (u64) osGetTime();
            start = (u64) D_8008C250[i].time;
            D_8008C250[i].time = -1;
            diff = now - start;
            switch (mode) {
            case 0:
                *D_8008C250[i].out = diff * 1.2787724e-06f;
                break;
            case 1:
                *D_8008C250[i].out = diff;
                break;
            case 2:
                *D_8008C250[i].out = (((u64) diff * 64) / 3000);
                break;
            case 3:
                *D_8008C250[i].out = (((u64) diff * 64) / 3);
                break;
            }
        }
    }
}


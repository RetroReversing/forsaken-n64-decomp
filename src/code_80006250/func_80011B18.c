#include "common.h"

/* identical to __n_setUsptFromTempo in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011B18 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011B18 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042268 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011B18 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void func_80011B18(void *arg0, f32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)((s8 *)arg0 + 0x18);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)arg0 + 0x24) = (s32)(arg1 * *(f32 *)((s8 *)temp_v0 + 8));
    } else {
        *(s32 *)((s8 *)arg0 + 0x24) = 0x1E8;
    }
}

#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
s32 __readVarLen(void *, u32);
extern f64 D_800014E0;
extern f64 D_800014E8;

/* Initializes a sequence from its data: records each track's start offset and first delta time, and sets the tick rate from the division field in the header. */
void alCSeqNew(u8 *seq, u8 *data) {
    f64 var_ft0;
    s32 division;
    u32 i;
    s32 *p;
    s32 trackOffset;

    *(u8 **)(seq + 0) = data;
    *(s32 *)(seq + 4) = 0;
    *(s32 *)(seq + 0x10) = 0;
    *(s32 *)(seq + 0xC) = 0;
    *(s32 *)(seq + 0x14) = 1;
    p = (s32 *)seq;
    for (i = 0; i < 0x10; i++) {
        *(u8 *)(seq + i + 0xA8) = 0;
        *(s32 *)(seq + 0x58 + i * 4) = 0;
        *(u8 *)(seq + i + 0x98) = 0;
        trackOffset = ((s32 *)*(u8 **)seq)[i];
        if (trackOffset != 0) {
            *(u32 *)(seq + 4) |= 1 << i;
            *(s32 *)(seq + 0x18 + i * 4) = (s32)(data + trackOffset);
            *(s32 *)(seq + 0xB8 + i * 4) = __readVarLen(seq, i);
        } else {
            *(s32 *)(seq + 0x18 + i * 4) = 0;
        }
    }
    division = ((s32 *)*(u8 **)seq)[0x40 / 4];
    var_ft0 = (f64)division;
    if (division < 0) {
        var_ft0 += D_800014E0;
    }
    *(f32 *)(seq + 8) = (f32)(D_800014E8 / (f64)(f32)var_ft0);
}

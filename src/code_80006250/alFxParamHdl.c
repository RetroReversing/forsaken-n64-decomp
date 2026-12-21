#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Per-voice effect parameter slot. Written by alFxParamHdl; field meanings are partly open. */
typedef struct AlFxParam {
    s32 start;      /* 0x00: masked address, low 3 bits cleared */
    s32 end;        /* 0x04: masked address, low 3 bits cleared */
    s16 v8, vA, vC, vE;
    f32 rate;       /* 0x10 */
    s32 p14, p18;
    f32 decay;      /* 0x1C: per-sample decay step */
    void *buf;      /* 0x20: s16 buffer, filled by initLowPassCoefs */
    s32 p24;
} AlFxParam;

/* Effect bank: parameter table lives at +0x20. */
typedef struct AlFxBank {
    u8 pad00[0x20];
    AlFxParam *params;
} AlFxBank;

extern u8 *alSynth;
extern f64 D_800018D0;
extern f64 D_800018D8;

void initLowPassCoefs(void *);

/* Writes one field of effect parameter slot (slotId - 2): the id picks the
 * slot (8 fields per slot), and the field index picks what is stored. */
s32 alFxParamHdl(AlFxBank *bank, s32 slotId, s32 *src) {
    s32 n = slotId - 2;
    s32 field = n % 8;
    s32 value;

    slotId = n / 8;
    value = *src;
    switch (field) {
    case 0:
        bank->params[slotId].start = value & ~7;
        break;
    case 1:
        bank->params[slotId].end = value & ~7;
        break;
    case 3:
        bank->params[slotId].v8 = value;
        break;
    case 2:
        bank->params[slotId].vA = value;
        break;
    case 4:
        bank->params[slotId].vC = value;
        break;
    case 5:
        bank->params[slotId].rate = (f32)((f64)((f32)value / 1000.0f) * 2.0 / (f64)*(s32 *)(alSynth + 0x44));
        break;
    case 6: {
        f64 ratio = (f64)(f32)value / D_800018D0;
        s32 diff = bank->params[slotId].end - bank->params[slotId].start;
        f64 span = (f64)diff;
        if (diff < 0) {
            span += D_800018D8;
        }
        bank->params[slotId].decay = (f32)(ratio * span);
        break;
    }
    case 7:
        if (bank->params[slotId].buf != NULL) {
            *(s16 *)bank->params[slotId].buf = value;
            initLowPassCoefs(bank->params[slotId].buf);
        }
        break;
    }
    return 0;
}

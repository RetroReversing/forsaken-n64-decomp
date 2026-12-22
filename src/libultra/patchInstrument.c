#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to patchInstrument in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchInstrument in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchInstrument in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchInstrument in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchInstrument in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK patchBankSound(s32, s32, M2C_UNK);           /* extern */

/* Relocates an instrument's sound pointers by offsetDelta once, then patches each sound with the same delta and waveBase. */ void patchInstrument(void *inst, s32 offsetDelta, M2C_UNK waveBase) {
int __repair_literal;

    s32 sound;
    s32 index;
    void *entry;

    if (M2C_FIELD(inst, u8 *, 3) == 0) {
        index = 0;
        M2C_FIELD(inst, u8 *, 3) = 1U;
__repair_literal = 0;

        if (M2C_FIELD(inst, s16 *, 0xE) > __repair_literal) {
            entry = inst;
            __repair_rows: {
                sound = M2C_FIELD(entry, s32 *, 0x10) + offsetDelta;
                M2C_FIELD(entry, s32 *, 0x10) = sound;
                patchBankSound(sound, offsetDelta, waveBase);
                index += 1;
                entry += 4;
            }
if (index < M2C_FIELD(inst, s16 *, 0xE)) goto __repair_rows;
        }
    }
}


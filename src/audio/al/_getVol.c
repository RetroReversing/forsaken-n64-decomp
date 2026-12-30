#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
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

/* Scales a volume by a per-step rate raised to the power (ticks >> 3), by repeated squaring.
 * The rate is a 16.16 fixed-point value given as an integer part (rateInt) and fraction
 * (rateFrac). */
f32 _getVol(f32 volume, s32 ticks, s32 rateInt, s32 rateFrac) {
    f32 factor;
    f32 rate;
    s32 steps;
    s32 bit;

    steps = ticks >> 3;
    if (steps == 0) {
        return volume;
    }
    factor = 1.0f;
    bit = 0;
    rate = ((f32) (rateInt << 0x10) + (f32) (rateFrac & 0xFFFF)) / 65536.0f;
loop_3:
    if (steps & 1) {
        factor *= rate;
    }
    steps = steps >> 1;
    if (steps != 0) {
        bit += 1;
        rate *= rate;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return volume * factor;
}

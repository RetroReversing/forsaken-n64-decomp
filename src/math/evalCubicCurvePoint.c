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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Evaluates a cubic curve at parameter t into a 3D point. */ void evalCubicCurvePoint(void *curve, f32 t, void *point) {
    f32 tCubed;
    f32 tSquared;

    tSquared = t * t;
    tCubed = tSquared * t;
    M2C_FIELD(point, f32 *, 0) = (f32) (M2C_FIELD(curve, f32 *, 0x24) + (M2C_FIELD(curve, f32 *, 0) * t) + (M2C_FIELD(curve, f32 *, 0xC) * tSquared) + (M2C_FIELD(curve, f32 *, 0x18) * tCubed));
    M2C_FIELD(point, f32 *, 4) = (f32) (M2C_FIELD(curve, f32 *, 0x28) + (M2C_FIELD(curve, f32 *, 4) * t) + (M2C_FIELD(curve, f32 *, 0x10) * tSquared) + (M2C_FIELD(curve, f32 *, 0x1C) * tCubed));
    M2C_FIELD(point, f32 *, 8) = (f32) (M2C_FIELD(curve, f32 *, 0x2C) + (M2C_FIELD(curve, f32 *, 8) * t) + (M2C_FIELD(curve, f32 *, 0x14) * tSquared) + (M2C_FIELD(curve, f32 *, 0x20) * tCubed));
}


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

s32 alSaveInit();
s32 alHeapDBAlloc();
extern s32 alResamplePull;
extern s32 alResampleParam;

/* Sets up a resampler object: registers it with the resample pull and parameter handlers,
 * allocates its work buffer of the given size from the audio heap, clears the state fields,
 * and sets the rate ratio to 1.0. */
void alResampleNew(void *resample, s32 size)
{
    alSaveInit(resample, &alResamplePull, &alResampleParam, 1);
    M2C_FIELD(resample, s32 *, 0x14) = alHeapDBAlloc(0, 0, size, 1, 0x20);
    M2C_FIELD(resample, s32 *, 0x20) = 0;
    M2C_FIELD(resample, s32 *, 0x24) = 1;
    M2C_FIELD(resample, s32 *, 0x30) = 0;
    M2C_FIELD(resample, s32 *, 0x1C) = 0;
    M2C_FIELD(resample, s32 *, 0x28) = 0;
    M2C_FIELD(resample, s32 *, 0x2C) = 0;
    M2C_FIELD(resample, f32 *, 0x18) = 1.0f;
}

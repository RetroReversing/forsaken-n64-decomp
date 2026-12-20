#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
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
extern s32 alEnvmixerPull;
extern s32 alEnvmixerParam;

/* Initialises an envmixer object: sets up its base, allocates its buffer from
 * the heap and resets the mixing state to defaults. */
void alEnvmixerNew(AlEnvmixer *envmixer, s32 heap) {
    alSaveInit(envmixer, &alEnvmixerPull, &alEnvmixerParam, 4);
    envmixer->buffer = alHeapDBAlloc(0, 0, heap, 1, 0x50);
    envmixer->unk38 = 1;
    envmixer->unk48 = 0;
    envmixer->unk1A = 1;
    envmixer->unk28 = 1;
    envmixer->unk2E = 1;
    envmixer->unk1C = 1;
    envmixer->unk1E = 1;
    envmixer->unk20 = 0;
    envmixer->unk22 = 0;
    envmixer->unk26 = 1;
    envmixer->unk24 = 0;
    envmixer->unk26 = 1;
    envmixer->unk24 = 0;
    envmixer->unk30 = 0;
    envmixer->unk34 = 0;
    envmixer->unk18 = 0;
    envmixer->unk3C = 0;
    envmixer->unk40 = 0;
    envmixer->unk44 = 0;
}

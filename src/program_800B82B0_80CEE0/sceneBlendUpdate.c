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

s32 matrixPoolAlloc();                                /* extern */
M2C_UNK evalCubicCurvePoint(M2C_UNK *, f32, M2C_UNK *);   /* extern */
M2C_UNK guLookAtF(M2C_UNK *, s32, f32, s32, f32, f32, f32, s32, f32, s32); /* extern */
M2C_UNK guMtxCatF(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
extern f32 D_800B8AD0;
extern M2C_UNK gSceneBlendVecA;
extern M2C_UNK gSceneBlendVecB;
extern u16 gSceneStateFlags;
extern s16 gFadeAlpha;
extern M2C_UNK gSceneTransformMtxF;
extern M2C_UNK gSceneBlendSrcA;
extern M2C_UNK gSceneBlendSrcB;
extern f32 gSceneBlendProgress;
extern f32 gSceneBlendStep;

/* Builds the scene's blended view matrix from the two blend vectors, applies the scene transform, and advances the blend progress while a fade is active. */ s32 sceneBlendUpdate(void) {
    u8 viewMtx[0x40];
    f32 one;
    f32 nextProgress;
    s32 mtxHandle;

    mtxHandle = matrixPoolAlloc();
    evalCubicCurvePoint(&gSceneBlendSrcA, gSceneBlendProgress, &gSceneBlendVecA);
    evalCubicCurvePoint(&gSceneBlendSrcB, gSceneBlendProgress, &gSceneBlendVecB);
    one = 1.0f;
    guLookAtF(viewMtx, M2C_FIELD(&gSceneBlendVecA, s32 *, 0), -M2C_FIELD(&gSceneBlendVecA, f32 *, 4), M2C_FIELD(&gSceneBlendVecA, s32 *, 8), M2C_FIELD(&gSceneBlendVecB, f32 *, 0), -M2C_FIELD(&gSceneBlendVecB, f32 *, 4), M2C_FIELD(&gSceneBlendVecB, f32 *, 8), 0, one, 0);
    guMtxCatF(viewMtx, &gSceneTransformMtxF, viewMtx);
    guMtxF2L(viewMtx, mtxHandle);
    if (((gSceneStateFlags & 0x18) == 0x18) || (gFadeAlpha == 0xFF)) {
        nextProgress = gSceneBlendProgress + gSceneBlendStep;
        gSceneBlendProgress = nextProgress;
        if (one < nextProgress) {
            gSceneBlendProgress = one;
        }
    }
    return mtxHandle;
}


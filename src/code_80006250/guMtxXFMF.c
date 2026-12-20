#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_80025330 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044C50 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DB8C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Transforms the point (vecX, vecY, vecZ) by a 4x4 fixed-point matrix (floating-point form) and writes the transformed x, y and z to the out pointers. */ void guMtxXFMF(void *mtx, f32 vecX, f32 vecY, f32 vecZ, f32 *outX, f32 *outY, f32 *outZ) {
    *outX = (M2C_FIELD(mtx, f32 *, 0) * vecX) + (M2C_FIELD(mtx, f32 *, 0x10) * vecY) + (M2C_FIELD(mtx, f32 *, 0x20) * vecZ) + M2C_FIELD(mtx, f32 *, 0x30);
    *outY = (M2C_FIELD(mtx, f32 *, 4) * vecX) + (M2C_FIELD(mtx, f32 *, 0x14) * vecY) + (M2C_FIELD(mtx, f32 *, 0x24) * vecZ) + M2C_FIELD(mtx, f32 *, 0x34);
    *outZ = (M2C_FIELD(mtx, f32 *, 8) * vecX) + (M2C_FIELD(mtx, f32 *, 0x18) * vecY) + (M2C_FIELD(mtx, f32 *, 0x28) * vecZ) + M2C_FIELD(mtx, f32 *, 0x38);
}


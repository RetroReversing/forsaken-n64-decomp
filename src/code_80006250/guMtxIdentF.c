#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to guMtxIdentF in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Sets a 4x4 float matrix to the identity: 1.0 on the diagonal, 0 elsewhere. */ void guMtxIdentF(M2C_UNK32 *mtx) {
    M2C_UNK32 *cell;
    M2C_UNK32 *diag;
    s32 row;
    s32 col;
    f32 __repair_matrix_one;

    row = 0;
    __repair_matrix_one = 1.0f;
    diag = mtx;
    do {
        col = 0;
        cell = mtx;
        do {
            if (row == col) {
                *(f32 *)diag = __repair_matrix_one;
            } else {
                *cell = 0;
            }
            col++;
            cell++;
        } while (col < 4);
        diag += 5;
        row++;
        mtx += 4;
    } while (row < 4);
}


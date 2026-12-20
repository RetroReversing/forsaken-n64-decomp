#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
extern void guMtxIdentF(float mf[4][4]);
extern float cosf(float angle);
extern float libmSinf(float angle);
/* Builds a perspective projection matrix in mf for the given vertical field of view (degrees), aspect ratio and near/far planes, scales it, and optionally returns the perspective normalisation factor in perspNorm. */
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovY, float aspect, float nearDist, float farDist, float scale)
{
    float cotangent;
    int row, col;

    guMtxIdentF(mf);

    fovY *= 3.1415926 / 180.0;
    cotangent = cosf (fovY/2) / libmSinf (fovY/2);

    mf[0][0] = cotangent / aspect;
    mf[1][1] = cotangent;
    mf[2][2] = (nearDist + farDist) / (nearDist - farDist);
    mf[2][3] = -1;
    mf[3][2] = (2 * nearDist * farDist) / (nearDist - farDist);
    mf[3][3] = 0;

    for (row = 0; row < 4; row++)
        for (col = 0; col < 4; col++)
            mf[row][col] *= scale;

    if (perspNorm != (u16 *) NULL) {
        if (nearDist + farDist <= 2.0) {
            *perspNorm = (u16) 0xFFFF;
        } else {
            *perspNorm = (u16) ((2.0 * 65536.0) / (nearDist + farDist));
            if (*perspNorm <= 0)
                *perspNorm = (u16) 0x0001;
        }
    }
}

#include "common.h"

typedef struct {
    s32 w[30];
} Blob;

extern Blob D_80000664;
extern s16 D_80022094;
extern s16 D_80022096;
extern s16 D_80022098;
extern s32 D_8002209C;

s32 func_800027E0(void) {
    Blob sp;
    s32 v;

    sp = D_80000664;

    switch (D_80022094) {
    case 1:
        v = D_80022098;
        if (v == 1 && !(D_8002209C & 0x80000)) {
            D_8002209C |= 0x80000;
            D_80022094 = 9;
            D_80022096 = v;
            return 2;
        }
        return sp.w[D_80022098];
    case 3:
        return 0;
    case 5:
        return 4;
    case 4:
        return 3;
    case 0:
    case 2:
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        return -1;
    }
}

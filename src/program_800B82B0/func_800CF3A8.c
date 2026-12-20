#include "common_local_source_382252089916.h"

extern u16 D_8002209A;
extern s32 D_8002209C;
extern u16 D_8004013E;
typedef struct {
    u16 m0;
    char pad2[0x32];
    u16 m34;
    char pad36[0x32];
    u16 m68;
} Rec;
extern Rec D_800E3504;

void func_800CF3A8(void) {
    u16 t;

    if (D_8002209C & 0x4000) {
        D_800E3504.m0 = D_800E3504.m0 & 0xFFFE;
    } else {
        D_800E3504.m0 = D_800E3504.m0 | 1;
    }
    if (D_8002209C & 0x8000) {
        D_800E3504.m34 = D_800E3504.m34 & 0xFFFE;
    } else {
        D_800E3504.m34 = D_800E3504.m34 | 1;
    }
    if (D_8002209C & 0x10000) {
        D_800E3504.m68 = D_800E3504.m68 & 0xFFFE;
    } else {
        D_800E3504.m68 = D_800E3504.m68 | 1;
    }
    t = D_8004013E;
    D_8002209A = t;
}

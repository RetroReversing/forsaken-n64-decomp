#include "common_local_source_382252089853.h"

extern u16 D_800E5450;
extern s16 D_800E5458;

void func_800C93C4(void) {
    s16 cur = D_800E5458;
    u16 ucur = D_800E5458;
    if (cur != 0) {
        s16 n = (s16)(ucur - 1);
        D_800E5458 = n;
        if (n <= 0) {
            D_800E5450 &= 0xFFE7;
        }
    }
}

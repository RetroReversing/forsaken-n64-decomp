#include "common.h"

extern f32 D_800B8B78;
extern u16 D_800E5450;
extern u16 D_800E5456;
extern s16 D_800E5458;
extern f32 D_800E5AC0;

void func_800C93FC(void) {
    u16 var_v0;

    if (D_800E5458 == 0) {
        if ((D_800E5450 & 0x18) == 0x18) {
            if (!(D_800E5AC0 <= 0.99f)) {
                if ((s16) D_800E5456 < 0x1E) {
                    D_800E5456 = 0;
                    D_800E5458 = 1;
                    return;
                }
                var_v0 = D_800E5456 - 0x1E;
                D_800E5456 = var_v0;
            }
        } else {
            if ((s16) D_800E5456 + 0x1E >= 0xFF) {
                D_800E5456 = 0xFF;
                D_800E5458 = 4;
                return;
            }
            var_v0 = D_800E5456 + 0x1E;
            D_800E5456 = var_v0;
        }
    }
}

#include "common_local_source_382252089374.h"

extern s32 D_8007B1B4;
extern f32 D_8007B1BC;

s32 func_80007748(f32 arg0) {
    s32 r;

    if (D_8007B1B4 != 0) {
        return 0;
    }
    r = 1;
    D_8007B1BC = arg0;
    D_8007B1B4 = r;
    return r;
}

#include "common_local_source_382252089372.h"

extern volatile s32 D_8007B9A0;

void func_80007458(s16 arg0) {
    volatile s32 *p;
    if (D_8007B9A0 == 5) {
        do {} while (D_8007B9A0 == 5);
    }
    p = &D_8007B9A0;
    *(s16 *)((s8 *)p + 8) = arg0;
    D_8007B9A0 = 3;
}

#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* Sets or forwards a parameter on an envmixer-style object. Codes 1, 3, 4 and 9
 * store the value or activate the child object; any other code is forwarded to
 * the child's method table (child at +0, method pointer at +8). */
s32 alEnvmixerParam(char *self, s32 param, s32 *value)
{
    char *base = self;
    s32 *target;
    s32 *slot;
    s32 (*method)(s32 *, s32);

    switch (param) {
    case 1:
        *(s32 **)self = value;
        break;
    case 3:
        slot = *(s32 **)(self + 0x40);
        if (slot != NULL) {
            *slot = (s32)value;
        } else {
            *(s32 **)(self + 0x3C) = value;
        }
        *(s32 **)(base + 0x40) = value;
        break;
    case 4:
        base = *(char **)self;
        *(s32 *)(self + 0x38) = 1;
        *(s32 *)(self + 0x48) = 0;
        *(s16 *)(self + 0x1A) = 1;
        if (base != NULL) {
            target = (s32 *)base;
            method = *(s32 (**)(s32 *, s32))((char *)target + 8);
            method(target, 4);
        }
        break;
    case 9:
        base = *(char **)self;
        *(s32 *)(self + 0x48) = 1;
        if (base != NULL) {
            target = (s32 *)base;
            method = *(s32 (**)(s32 *, s32))((char *)target + 8);
            method(target, 9);
        }
        break;
    default:
        target = *(s32 **)self;
        if (target != NULL) {
            method = *(s32 (**)(s32 *, s32))((char *)target + 8);
            method(target, param);
        }
        break;
    }
    return 0;
}

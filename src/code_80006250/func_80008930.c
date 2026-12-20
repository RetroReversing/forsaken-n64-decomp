#include "common.h"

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

s32 func_800086B8();
extern char D_80023430[];

void func_80008930(s32 arg0, s32 arg1) {
    char *__base_D_80023430;
    void *temp_a0;
    void *temp_v0;
    void *var_v1;

    func_800086B8(arg1);
    __base_D_80023430 = D_80023430;
    var_v1 = (arg1 * 0x14) + __base_D_80023430;
    if ((M2C_FIELD(var_v1, s32 *, 0) != 0) && (M2C_FIELD(var_v1, s32 *, 0x10) != 0)) {
loop_2:
        temp_a0 = M2C_FIELD(var_v1, void **, 0x10);
        if (M2C_FIELD(temp_a0, s32 *, 0) == arg0) {
            M2C_FIELD(temp_a0, s32 *, 0) = 0;
            temp_v0 = M2C_FIELD(var_v1, void **, 0x10);
            if (temp_v0 != NULL) {
                M2C_FIELD(var_v1, void **, 0x10) = (void *) M2C_FIELD(temp_v0, void **, 0x10);
                return;
            }
        }
        var_v1 = M2C_FIELD(var_v1, void **, 0x10);
        if (M2C_FIELD(var_v1, s32 *, 0x10) == 0) {

        } else {
            goto loop_2;
        }
    }
}

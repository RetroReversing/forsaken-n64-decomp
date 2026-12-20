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

M2C_UNK func_800073D8(f32);                         /* extern */
M2C_UNK func_800073F0(M2C_UNK, M2C_UNK);            /* extern */
extern f32 D_800008BC;
extern f32 D_800233FC;
extern f32 D_8007B99C;
extern volatile s32 D_8007B9A0;

void func_800082C0(void) {
    D_8007B99C = D_800233FC;
    func_800073F0(-1, 0x200);
    do {

    } while (D_8007B9A0 != 0);
    func_800073D8(0.75f);
}

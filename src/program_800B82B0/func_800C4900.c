#include "common_local_source_382252089783.h"

/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * func_800C4EC0(void); /* matched callee */
extern u32 D_80000318;
extern s32 D_80022070;
extern const s32 D_80022078;
extern u8 D_800E4D80[];
extern M2C_UNK D_800E5380;

void func_800C4900(void) {
    s16 temp_v0;
    s16 var_a0;
    void **temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    var_a0 = 0;
    do {
        temp_v1 = (var_a0 * 0x18) + D_800E4D80;
        temp_v0 = var_a0 + 1;
        M2C_FIELD(temp_v1, s32 *, 0x14) = 0;
        var_a0 = temp_v0;
    } while (temp_v0 < 0x40);
    temp_v0_2 = func_800C4EC0();
    { void **__fence_temp_v0_2; do { __fence_temp_v0_2 = temp_v0_2; } while (0); M2C_FIELD(&D_800E5380, void ***, 0) = __fence_temp_v0_2; }
    M2C_FIELD(&D_800E5380, s32 *, 4) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) D_80022070;
    M2C_FIELD(temp_v0_2, s32 *, 0xC) = (s32) D_80022070;
    M2C_FIELD(temp_v0_2, s32 *, 0x10) = (s32) (D_80022078 - D_80022070);
    if ((u32) D_80000318 > 0x400000U) {
        temp_v0_3 = func_800C4EC0();
        M2C_FIELD(temp_v0_3, s32 *, 8) = 0x80400000;
        M2C_FIELD(temp_v0_3, s32 *, 0x10) = (s32) (D_80000318 - 0x400000);
        M2C_FIELD(temp_v0_3, void ***, 4) = (void **) M2C_FIELD(&D_800E5380, void ***, 0);
        *M2C_FIELD(&D_800E5380, void ***, 0) = temp_v0_3;
    }
}

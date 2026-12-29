/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800D5470_program_800B82B0_1(void *, s32, s32, s32, s32); /* extern */
extern f32 D_800B8CAC_program_800B82B0_1;
extern f32 D_800B8CB0_program_800B82B0_1;

typedef struct {
    char pad0[0x30];
    s32 m30;
    char pad34[0x24];
    u8 m58;
    u8 m59;
    u16 m5A;
    f32 m5C;
    f32 m60;
} Rec_func_800D587C_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x30];
    s32 m30;
    s32 m34;
} Rec_func_800D587C_program_800B82B0_1_temp_a0;

void func_800D587C_program_800B82B0_1(void *arg0) {
    s32 temp_a2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a3;
    s32 var_v0;
    u8 temp_a0_2;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_a0;

    temp_v1 = (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m59);
    if ((s32) temp_v1 >= ((((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m58) - 1)) {
        (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m5A) = (u16) ((((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m5A) | 1);
        (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m5C) = (f32) D_800B8CAC_program_800B82B0_1;
        return;
    }
    if ((temp_v1 - 1) < 0) {
        var_a1 = (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m30) + 0xC;
    } else {
        var_a1 = M2C_FIELD((arg0 + (temp_v1 * 4)), s32 *, 0x2C) + 0xC;
    }
    temp_v1_2 = (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m59);
    temp_a0 = (temp_v1_2 * 4) + arg0;
    temp_a2 = (((Rec_func_800D587C_program_800B82B0_1_temp_a0 *) temp_a0)->m30) + 0xC;
    var_a3 = temp_a2;
    if ((temp_v1_2 + 1) < (s32) (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m58)) {
        var_a3 = (((Rec_func_800D587C_program_800B82B0_1_temp_a0 *) temp_a0)->m34) + 0xC;
    }
    temp_a0_2 = (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m59);
    temp_v0 = temp_a0_2 * 4;
    if ((temp_a0_2 + 2) < (s32) (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m58)) {
        var_v0 = M2C_FIELD((arg0 + temp_v0), s32 *, 0x38) + 0xC;
    } else {
        var_v0 = M2C_FIELD((temp_v0 + arg0), s32 *, 0x30) + 0xC;
    }
    func_800D5470_program_800B82B0_1(arg0, var_a1, temp_a2, var_a3, var_v0);
    (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m59) = (u8) ((((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m59) + 1);
    (((Rec_func_800D587C_program_800B82B0_1_arg0 *) arg0)->m60) = (f32) D_800B8CB0_program_800B82B0_1;
}

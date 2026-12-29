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

M2C_UNK func_80108BC4_program_800B82B0_1(void *, f32 *, M2C_UNK *, void *); /* extern */
extern M2C_UNK D_800B9148_program_800B82B0_1;
extern f32 D_800B9154_program_800B82B0_1;
extern f32 D_800B9158_program_800B82B0_1;
extern f32 D_800B915C_program_800B82B0_1;
extern f32 D_800B9160_program_800B82B0_1;
extern f32 D_800B9164_program_800B82B0_1;
extern f32 D_800B9168_program_800B82B0_1;
extern f32 D_800B916C_program_800B82B0_1;
extern f32 D_800B9170_program_800B82B0_1;
extern f32 D_800B9174_program_800B82B0_1;

void func_800E4EF8_program_800B82B0_1(void *arg0, void *arg1) {
    s32 sp24;
    s32 sp38;
    u8 sp[256];
    f32 sp10;
    s32 sp50[3];
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_fv0;
    s32 temp_t1;
    s32 temp_t2;
    s32 var_a3;
    s32 var_v0;

    sp50[0] = M2C_FIELD(&D_800B9148_program_800B82B0_1, s32 *, 0);
    sp50[1] = M2C_FIELD(&D_800B9148_program_800B82B0_1, s32 *, 4);
    sp50[2] = M2C_FIELD(&D_800B9148_program_800B82B0_1, s32 *, 8);
    temp_fv1 = ((f32) M2C_FIELD(arg0, s16 *, 0) + (f32) M2C_FIELD(arg0, s16 *, 8) + (f32) M2C_FIELD(arg0, s16 *, 0x10)) * D_800B9154_program_800B82B0_1;
    if (temp_fv1 > 0.0f) {
        temp_ft1 = sqrtf(temp_fv1 + D_800B9158_program_800B82B0_1);
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) (temp_ft1 * D_800B915C_program_800B82B0_1);
        var_ft1 = D_800B9160_program_800B82B0_1 / temp_ft1;
        M2C_FIELD(arg1, s32 *, 0) = (s32) (((f32) M2C_FIELD(arg0, s16 *, 0xA) - (f32) M2C_FIELD(arg0, s16 *, 0xE)) * var_ft1);
        M2C_FIELD(arg1, s32 *, 4) = (s32) (((f32) M2C_FIELD(arg0, s16 *, 0xC) - (f32) M2C_FIELD(arg0, s16 *, 4)) * var_ft1);
        var_fv0 = (f32) M2C_FIELD(arg0, s16 *, 2) - (f32) M2C_FIELD(arg0, s16 *, 6);
        goto block_24;
    }
    func_80108BC4_program_800B82B0_1(arg0, &sp10, &D_800B9148_program_800B82B0_1, arg0);
    var_a3 = 0;
    if (sp10 < sp24) {
        var_a3 = 1;
    }
    if (*(s32 *)((var_a3 * 4) + ((var_a3 * 0x10) + &sp10)) < sp38) {
        var_a3 = 2;
    }
    temp_t1 = M2C_FIELD(&(&sp10)[var_a3], s32 *, 0x40);
    temp_t2 = M2C_FIELD(&(&sp10)[temp_t1], s32 *, 0x40);
    temp_ft1_2 = sqrtf((*(s32 *)((var_a3 * 4) + ((var_a3 * 0x10) + &sp10)) - (*(s32 *)((temp_t1 * 4) + ((temp_t1 * 0x10) + &sp10)) + *(s32 *)((temp_t2 * 4) + ((temp_t2 * 0x10) + &sp10)))) + D_800B9164_program_800B82B0_1);
    if (var_a3 == 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (temp_ft1_2 * D_800B9168_program_800B82B0_1);
        var_v0 = temp_t1 * 0x10;
    } else if (var_a3 == 1) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) (temp_ft1_2 * D_800B916C_program_800B82B0_1);
        var_v0 = temp_t1 * 0x10;
    } else {
        var_v0 = temp_t1 * 0x10;
        if (var_a3 == 2) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (temp_ft1_2 * D_800B9170_program_800B82B0_1);
            var_v0 = temp_t1 * 0x10;
        }
    }
    var_ft1 = D_800B9174_program_800B82B0_1 / temp_ft1_2;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((*(s32 *)((temp_t2 * 4) + (var_v0 + &sp10)) - *(s32 *)((temp_t1 * 4) + ((temp_t2 * 0x10) + &sp10))) * var_ft1);
    if (temp_t1 == 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) ((*(s32 *)((var_a3 * 0x10) + &sp10) + (&sp10)[var_a3]) * var_ft1);
    } else if (temp_t1 == 1) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(((var_a3 * 0x10) + &sp10), f32 *, 4) + M2C_FIELD((sp + (var_a3 * 4)), f32 *, 0x20)) * var_ft1);
    } else if (temp_t1 == 2) {
        M2C_FIELD(arg1, s32 *, 8) = (s32) ((M2C_FIELD(((var_a3 * 0x10) + &sp10), f32 *, 8) + M2C_FIELD((sp + (var_a3 * 4)), f32 *, 0x30)) * var_ft1);
    }
    if (temp_t2 == 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) ((*(s32 *)((var_a3 * 0x10) + &sp10) + (&sp10)[var_a3]) * var_ft1);
        return;
    }
    if (temp_t2 == 1) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(((var_a3 * 0x10) + &sp10), f32 *, 4) + M2C_FIELD((sp + (var_a3 * 4)), f32 *, 0x20)) * var_ft1);
        return;
    }
    if (temp_t2 == 2) {
        var_fv0 = M2C_FIELD((sp + (var_a3 * 0x10)), f32 *, 0x18) + M2C_FIELD((sp + (var_a3 * 4)), f32 *, 0x30);
block_24:
        M2C_FIELD(arg1, s32 *, 8) = (s32) (var_fv0 * var_ft1);
    }
}

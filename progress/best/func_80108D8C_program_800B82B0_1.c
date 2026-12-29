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

extern f32 D_800C44D0_program_800B82B0_1;

void func_80108D8C_program_800B82B0_1(void *arg0, void *arg1, f32 *arg2) {
    u8 sp[256];
    f32 sp0[16];
    f32 *var_a0;
    f32 *var_a2;
    f32 *var_a3;
    f32 *var_v1;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fa1_4;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_fv0;
    s32 var_a1;
    s32 var_t0;

    var_a2 = arg2;
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0);
    temp_fa0 = M2C_FIELD(arg0, f32 *, 4);
    temp_ft3 = M2C_FIELD(arg0, f32 *, 8);
    sp0[0] = (temp_fa1 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fa0 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x20));
    sp0[1] = (temp_fa1 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fa0 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x24));
    sp0[3] = 0;
    sp0[2] = (temp_fa1 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fa0 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft3 * M2C_FIELD(arg1, f32 *, 0x28));
    temp_fa1_2 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x14);
    temp_ft3_2 = M2C_FIELD(arg0, f32 *, 0x18);
    sp0[4] = (temp_fa1_2 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fa0_2 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft3_2 * M2C_FIELD(arg1, f32 *, 0x20));
    sp0[5] = (temp_fa1_2 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fa0_2 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft3_2 * M2C_FIELD(arg1, f32 *, 0x24));
    sp0[7] = 0;
    sp0[6] = (temp_fa1_2 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fa0_2 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft3_2 * M2C_FIELD(arg1, f32 *, 0x28));
    temp_fa1_3 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_ft3_3 = M2C_FIELD(arg0, f32 *, 0x28);
    sp0[8] = (temp_fa1_3 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fa0_3 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft3_3 * M2C_FIELD(arg1, f32 *, 0x20));
    sp0[9] = (temp_fa1_3 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fa0_3 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft3_3 * M2C_FIELD(arg1, f32 *, 0x24));
    sp0[11] = 0;
    sp0[10] = (temp_fa1_3 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fa0_3 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft3_3 * M2C_FIELD(arg1, f32 *, 0x28));
    temp_fa1_4 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_fa0_4 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_ft3_4 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0x3C);
    sp0[12] = (temp_fa1_4 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fa0_4 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft3_4 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_ft2 * M2C_FIELD(arg1, f32 *, 0x30));
    sp0[13] = (temp_fa1_4 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fa0_4 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft3_4 * M2C_FIELD(arg1, f32 *, 0x24)) + (temp_ft2 * M2C_FIELD(arg1, f32 *, 0x34));
    var_t0 = 0;
    var_a3 = sp;
    sp0[15] = D_800C44D0_program_800B82B0_1;
    sp0[14] = (temp_fa1_4 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fa0_4 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft3_4 * M2C_FIELD(arg1, f32 *, 0x28)) + (temp_ft2 * M2C_FIELD(arg1, f32 *, 0x38));
    do {
        var_a1 = 0;
        var_a0 = var_a2;
        var_v1 = var_a3;
loop_2:
        temp_fv0 = *var_v1;
        var_v1 += 4;
        var_a1 += 1;
        *var_a0 = temp_fv0;
        var_a0 += 4;
        if (var_a1 < 4) {
            goto loop_2;
        }
        var_a3 += 0x10;
        var_t0 += 1;
        var_a2 += 0x10;
    } while (var_t0 < 4);
}

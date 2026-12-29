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

void func_800CC57C_program_800B82B0_1(void *arg0) {
    s32 unksp2;
    s32 unksp6;
    s32 unkspA;
    s32 sp0[3];
    s32 sp10[3];
    s16 *var_a1;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s32 temp_a0;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_t0;
    s32 var_v1;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1_7;
    void *var_a0;
    void *var_a3;

    sp0[0] = 0x1869F;
    sp0[1] = 0x1869F;
    sp0[2] = 0x1869F;
    sp10[0] = -0x1869F;
    sp10[1] = -0x1869F;
    sp10[2] = -0x1869F;
    var_a3 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    var_t0 = 0;
    if (M2C_FIELD(arg0, s16 *, 8) > 0) {
        do {
            var_a1 = M2C_FIELD(var_a3, s16 **, 0x10);
            var_a2 = 0;
            if (M2C_FIELD(var_a3, s16 *, 0) > 0) {
                var_a0 = var_a1 + 4;
                do {
                    temp_v1 = *var_a1;
                    if (temp_v1 < sp0[0]) {
                        sp0[0] = (s32) temp_v1;
                    }
                    temp_v1_2 = M2C_FIELD(var_a0, s16 *, -2);
                    if (temp_v1_2 < sp0[1]) {
                        sp0[1] = (s32) temp_v1_2;
                    }
                    temp_v1_3 = M2C_FIELD(var_a0, s16 *, 0);
                    if (temp_v1_3 < sp0[2]) {
                        sp0[2] = (s32) temp_v1_3;
                    }
                    temp_v1_4 = *var_a1;
                    if (sp10[0] < temp_v1_4) {
                        sp10[0] = (s32) temp_v1_4;
                    }
                    temp_v1_5 = M2C_FIELD(var_a0, s16 *, -2);
                    if (sp10[1] < temp_v1_5) {
                        sp10[1] = (s32) temp_v1_5;
                    }
                    temp_v1_6 = M2C_FIELD(var_a0, s16 *, 0);
                    if (sp10[2] < temp_v1_6) {
                        sp10[2] = (s32) temp_v1_6;
                    }
                    var_a2 += 1;
                    var_a0 += 8;
                    var_a1 += 8;
                } while (var_a2 < M2C_FIELD(var_a3, s16 *, 0));
            }
            var_t0 += 1;
            var_a3 += 0x24;
        } while (var_t0 < M2C_FIELD(arg0, s16 *, 8));
    }
    temp_v0 = sp10[0] - sp0[0];
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) (unksp2 + ((s32) (temp_v0 + (temp_v0 >> 0x1F)) >> 1));
    temp_v0_2 = sp10[1] - sp0[1];
    M2C_FIELD(arg0, s16 *, 0x42) = (s16) (unksp6 + ((s32) (temp_v0_2 + (temp_v0_2 >> 0x1F)) >> 1));
    temp_v0_3 = sp10[2] - sp0[2];
    M2C_FIELD(arg0, s16 *, 0x44) = (s16) (unkspA + ((s32) (temp_v0_3 + (temp_v0_3 >> 0x1F)) >> 1));
    var_a1_2 = (s32) ((s32) sp10[1] - (s32) sp0[1]) / 2;
    sp0[1] = var_a1_2;
    temp_v1_7 = sp10[0] - sp0[0];
    var_v1 = (s32) (temp_v1_7 + (temp_v1_7 >> 0x1F)) >> 1;
    sp0[0] = var_v1;
    temp_a0 = (s32) ((s32) sp10[2] - (s32) sp0[2]) / 2;
    sp0[2] = temp_a0;
    if (var_a1_2 < temp_a0) {
        var_a1_2 = temp_a0;
    }
    if (var_v1 < var_a1_2) {
        var_v1 = var_a1_2;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_v1;
    if (M2C_FIELD(arg0, s16 *, 8) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x10000;
    }
}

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

void *func_800E5A04_program_800B82B0_1();

void func_800CBB34_program_800B82B0_1(void *arg0, s32 arg1) {
    char *var_s2;
    s16 temp_a1;
    s32 temp_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s3;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_t0;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_s0;
    void *var_a0;
    void *var_a0_2;
    void *var_a1;

    if (arg0 != NULL) {
        var_s3 = 0;
        M2C_FIELD(arg0, s32 **, 0x38) = func_800E5A04_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0) * 4);
        if (M2C_FIELD(arg0, s16 *, 0) > 0) {
            var_s2 = M2C_FIELD(arg0, s32 *, 0x18) + 2;
            do {
                temp_a1 = *(s16 *)var_s2;
                if (temp_a1 != -1) {
                    temp_a1_2 = *(s32 *)((temp_a1 * 4) + M2C_FIELD(arg0, s32 *, 0x28));
                    temp_s0 = M2C_FIELD(arg0, s32 *, 0x1C) + (temp_a1 * 0x24);
                    var_a1 = func_800E5A04_program_800B82B0_1(((temp_a1_2 * 3) + ((M2C_FIELD(temp_s0, s16 *, 2) + M2C_FIELD(temp_s0, s16 *, 4)) * 2) + 2) * 8, temp_a1_2);
                    var_t0 = 0xFFFF;
                    *((*(s16 *)var_s2 * 4) + M2C_FIELD(arg0, s32 **, 0x38)) = var_a1;
                    var_a2 = 0;
                    if (M2C_FIELD(temp_s0, s16 *, 2) > 0) {
                        var_a3 = 0;
                        var_a0 = var_a1 - 4;
                        do {
                            temp_v0 = M2C_FIELD((var_a3 + M2C_FIELD(temp_s0, s32 *, 0x18)), u16 *, 0x14);
                            temp_v1 = temp_v0 & 0xFFFF;
                            if (temp_v1 != var_t0) {
                                var_t0 = temp_v0;
                                temp_a0 = var_a0 + 8;
                                M2C_FIELD(temp_a0, s32 *, -4) = 0xFD100000;
                                var_a1 += 0x18;
                                M2C_FIELD(var_a0, s32 *, 8) = (s32) M2C_FIELD((((temp_v1 >> 4) * 0x14) + M2C_FIELD(arg0, s32 *, 0x24)), s32 *, 0x10);
                                temp_a0_2 = temp_a0 + 8;
                                M2C_FIELD(temp_a0_2, s32 *, -4) = 0xE6000000;
                                M2C_FIELD(temp_a0, s32 *, 8) = 0;
                                var_a0 = temp_a0_2 + 8;
                                M2C_FIELD(var_a0, s32 *, -4) = 0xF3000000;
                                M2C_FIELD(temp_a0_2, s32 *, 8) = 0x07400100;
                            }
                            temp_a0_3 = var_a0 + 8;
                            M2C_FIELD(temp_a0_3, s32 *, -4) = 0x0400103F;
                            var_a1 += 0x10;
                            var_a2 += 1;
                            M2C_FIELD(var_a0, s32 *, 8) = (s32) (arg1 + (M2C_FIELD((var_a3 + M2C_FIELD(temp_s0, s32 *, 0x18)), u16 *, 0x10) * 0x10));
                            var_a0 = temp_a0_3 + 8;
                            M2C_FIELD(var_a0, s32 *, -4) = 0xB1000204;
                            M2C_FIELD(temp_a0_3, s32 *, 8) = 0x406;
                            var_a3 += 0x18;
                        } while (var_a2 < M2C_FIELD(temp_s0, s16 *, 2));
                    }
                    var_a2_2 = 0;
                    if (M2C_FIELD(temp_s0, s16 *, 4) > 0) {
                        var_a3_2 = 0;
                        var_a0_2 = var_a1 - 4;
                        do {
                            temp_v0_2 = M2C_FIELD((var_a3_2 + M2C_FIELD(temp_s0, s32 *, 0x1C)), u16 *, 0x14);
                            temp_v1_2 = temp_v0_2 & 0xFFFF;
                            if (temp_v1_2 != var_t0) {
                                var_t0 = temp_v0_2;
                                temp_a0_4 = var_a0_2 + 8;
                                M2C_FIELD(temp_a0_4, s32 *, -4) = 0xFD100000;
                                var_a1 += 0x18;
                                M2C_FIELD(var_a0_2, s32 *, 8) = (s32) M2C_FIELD((((temp_v1_2 >> 4) * 0x14) + M2C_FIELD(arg0, s32 *, 0x24)), s32 *, 0x10);
                                temp_a0_5 = temp_a0_4 + 8;
                                M2C_FIELD(temp_a0_5, s32 *, -4) = 0xE6000000;
                                M2C_FIELD(temp_a0_4, s32 *, 8) = 0;
                                var_a0_2 = temp_a0_5 + 8;
                                M2C_FIELD(var_a0_2, s32 *, -4) = 0xF3000000;
                                M2C_FIELD(temp_a0_5, s32 *, 8) = 0x07400100;
                            }
                            temp_a0_6 = var_a0_2 + 8;
                            M2C_FIELD(temp_a0_6, s32 *, -4) = 0x04000C2F;
                            var_a1 += 0x10;
                            var_a2_2 += 1;
                            M2C_FIELD(var_a0_2, s32 *, 8) = (s32) (arg1 + (M2C_FIELD((var_a3_2 + M2C_FIELD(temp_s0, s32 *, 0x1C)), u16 *, 0x10) * 0x10));
                            var_a0_2 = temp_a0_6 + 8;
                            M2C_FIELD(var_a0_2, s32 *, -4) = 0xBF000000;
                            M2C_FIELD(temp_a0_6, s32 *, 8) = 0x204;
                            var_a3_2 += 0x18;
                        } while (var_a2_2 < M2C_FIELD(temp_s0, s16 *, 4));
                    }
                    M2C_FIELD(var_a1, s32 *, 0) = 0xBD000000;
                    M2C_FIELD(var_a1, s32 *, 4) = 0;
                    M2C_FIELD(var_a1, s32 *, 8) = 0xB8000000;
                    M2C_FIELD((var_a1 + 8), s32 *, 4) = 0;
                }
                var_s3 += 1;
                var_s2 += 0x18;
            } while (var_s3 < M2C_FIELD(arg0, s16 *, 0));
        }
    }
}

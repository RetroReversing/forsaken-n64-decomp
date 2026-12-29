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

M2C_UNK func_800E27EC_program_800B82B0_1(void *, s16, s16, s16); /* extern */
M2C_UNK func_800E282C_program_800B82B0_1(void *, void *, s16); /* extern */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */

void func_800DADE8_program_800B82B0_1(void *arg0, s16 arg1, void *arg2) {
    s16 temp_a1;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_a2_3;
    s16 temp_t0;
    s16 temp_v0;
    s16 temp_v1;
    s16 temp_v1_5;
    s16 var_a2;
    s16 var_s4;
    s32 *temp_v1_2;
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_a0;
    s32 temp_v0_2;
    u16 *var_s2;
    u16 temp_a3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_s0;
    void *var_s1;

    var_s0 = arg2;
    var_s2 = M2C_FIELD(arg0, u16 **, 0x1C);
    var_s4 = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if (M2C_FIELD(arg0, s16 *, 8) > 0) {
        var_s1 = var_s2 + 0x14;
        __repair_rows: {
            temp_s0 = var_s0 + 2;
            *var_s2 = M2C_FIELD(var_s0, u16 *, 0);
            temp_s0_2 = temp_s0 + 2;
            M2C_FIELD(var_s1, u16 *, -0x12) = (u16) M2C_FIELD(var_s0, u16 *, 2);
            temp_s0_3 = temp_s0_2 + 2;
            M2C_FIELD(var_s1, u16 *, -0x10) = (u16) M2C_FIELD(temp_s0, u16 *, 2);
            temp_s0_4 = temp_s0_3 + 2;
            M2C_FIELD(var_s1, u16 *, -0xE) = (u16) M2C_FIELD(temp_s0_2, u16 *, 2);
            temp_t0 = (s16) M2C_FIELD(var_s1, u16 *, -0xE);
            temp_s0_5 = temp_s0_4 + 2;
            M2C_FIELD(var_s1, u16 *, -0xC) = (u16) M2C_FIELD(temp_s0_3, u16 *, 2);
            temp_v1 = (s16) M2C_FIELD(var_s1, u16 *, -0xC);
            temp_s0_6 = temp_s0_5 + 2;
            M2C_FIELD(var_s1, u16 *, -0xA) = (u16) M2C_FIELD(temp_s0_4, u16 *, 2);
            M2C_FIELD(var_s1, u16 *, -8) = (u16) M2C_FIELD(temp_s0_5, u16 *, 2);
            temp_a3 = M2C_FIELD(temp_s0_6, u16 *, 2);
            temp_s0_7 = temp_s0_6 + 2 + 2;
            M2C_FIELD(var_s1, u16 *, -6) = temp_a3;
            temp_a1 = (s16) *var_s2;
            M2C_FIELD(var_s1, M2C_UNK **, -4) = temp_s0_7;
            temp_a2 = (s16) M2C_FIELD(var_s1, u16 *, -0x12);
            temp_v1_2 = temp_s0_7 + ((temp_a1 + (temp_t0 * (temp_v1 + (s16) M2C_FIELD(var_s1, u16 *, -0xA)))) * 8);
            M2C_FIELD(var_s1, s32 **, 0) = temp_v1_2;
            temp_v1_3 = temp_v1_2 + ((temp_a1 + (temp_t0 * (temp_v1 + (s16) M2C_FIELD(var_s1, u16 *, -8)))) * 4);
            M2C_FIELD(var_s1, M2C_UNK **, 4) = temp_v1_3;
            temp_v1_4 = temp_v1_3 + (temp_a2 * 0x18);
            M2C_FIELD(var_s1, M2C_UNK **, 8) = temp_v1_4;
            M2C_FIELD(var_s1, M2C_UNK **, 0xC) = (void *) (temp_v1_4 + ((s16) M2C_FIELD(var_s1, u16 *, -0x10) * 0x18));
            func_800E27EC_program_800B82B0_1(temp_s0_7, (s16) *var_s2, temp_a2, (s16) temp_a3);
            temp_a2_2 = (s16) M2C_FIELD(var_s1, u16 *, -0x12);
            if (temp_a2_2 != 0) {
                func_800E282C_program_800B82B0_1(M2C_FIELD(var_s1, M2C_UNK **, 4), M2C_FIELD(var_s1, M2C_UNK **, -4), temp_a2_2);
            }
            temp_a2_3 = (s16) M2C_FIELD(var_s1, u16 *, -0x10);
            if (temp_a2_3 != 0) {
                func_800E282C_program_800B82B0_1(M2C_FIELD(var_s1, M2C_UNK **, 8), M2C_FIELD(var_s1, M2C_UNK **, -4), temp_a2_3);
            }
            var_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0xC) + (((s16) temp_a3 + (temp_t0 * (s16) temp_a3)) * 0x10);
            if (arg1 != 0) {
                temp_a0 = (s32) (var_s4 << 0x10) >> 0xE;
                *(s32 *)(temp_a0 + M2C_FIELD(arg0, s32 *, 0x20)) = func_800E5A04_program_800B82B0_1((s16) *var_s2 * 4);
                var_a1 = M2C_FIELD(var_s1, s32 **, 0);
                var_a0 = *(s32 *)(temp_a0 + M2C_FIELD(arg0, s32 *, 0x20));
                var_a2 = 0;
                if ((s16) *var_s2 > 0) {
                    do {
                        temp_v0_2 = *var_a1;
                        var_a1 += 4;
                        temp_v1_5 = var_a2 + 1;
                        var_a2 = temp_v1_5;
                        *var_a0 = temp_v0_2;
                        var_a0 += 4;
                    } while (temp_v1_5 < (s16) *var_s2);
                }
            }
            temp_v0 = var_s4 + 1;
            var_s4 = temp_v0;
            var_s1 += 0x24;
            var_s2 += 0x24;
        }
if (temp_v0 < M2C_FIELD(arg0, s16 *, 8)) goto __repair_rows;
    }
}

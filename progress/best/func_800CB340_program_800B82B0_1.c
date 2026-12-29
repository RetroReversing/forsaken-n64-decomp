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

M2C_UNK debugPrintf(M2C_UNK *, u8);                 /* extern */
M2C_UNK func_800CB230_program_800B82B0_1(s16, s16, s32 *); /* extern */
M2C_UNK func_800CC90C_program_800B82B0_1();         /* extern */
M2C_UNK func_800DB594_program_800B82B0_1(void *, void *); /* extern */
void *func_800E5A04_program_800B82B0_1(s32);        /* extern */
extern M2C_UNK D_800B8610_program_800B82B0_1;
extern M2C_UNK D_80127630_program_800B82B0_1;
extern M2C_UNK D_80127750_program_800B82B0_1;
extern s32 D_8014A6A0_program_800B82B0_1;
extern void *D_8014A770_program_800B82B0_1;

typedef struct {
    char pad0[0x1C];
    s16 m1C;
    char pad1E[0x3E];
    void *m5C;
} Rec_func_800CB340_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800CB340_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
} Rec_func_800CB340_program_800B82B0_1_temp_v0_2;
typedef struct {
    char pad0[0x2C];
    s32 m2C;
} Rec_func_800CB340_program_800B82B0_1_temp_v0_3;

void func_800CB340_program_800B82B0_1(void) {
    s16 *temp_v0_4;
    s32 *temp_a2;
    s32 *temp_a2_2;
    s32 *var_s3;
    s32 *var_v0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_v0_2;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 temp_a1;
    u8 var_s0;
    void **var_s1_3;
    void *temp_v0_2;
    void *temp_v0_3;

    var_s2 = 0x33;
    var_v0 = &D_8014A6A0_program_800B82B0_1 + 0xCC;
    do {
        *var_v0 = 0;
        var_s2 -= 1;
        var_v0 -= 4;
    } while (var_s2 >= 0);
    var_s1 = D_8014B970_program_800B82B0_1.m5C;
    var_s2_2 = 0;
    if (D_8014B970_program_800B82B0_1.m1C > 0) {
        do {
            if ((u8) *var_s1 >= 0x2CU) {
                if (*(((*var_s1 - 0x2C) * 8) + &D_80127750_program_800B82B0_1) == -1) {
                    goto block_9;
                }
            } else {
                temp_a1 = *var_s1;
                if ((*(s32 *)((temp_a1 * 8) + &D_80127630_program_800B82B0_1) == -1) && (temp_a1 < 0x24U)) {
block_9:
                    debugPrintf(&D_800B8610_program_800B82B0_1, *var_s1);
                    *var_s1 = 3;
                }
            }
            var_s2_2 += 1;
            var_s1 += 0x20;
        } while (var_s2_2 < D_8014B970_program_800B82B0_1.m1C);
    }
    var_s1_2 = D_8014B970_program_800B82B0_1.m5C;
    var_s2_3 = 0;
    if (D_8014B970_program_800B82B0_1.m1C > 0) {
        do {
            var_s0 = *var_s1_2;
            var_v0_2 = var_s0 < 0x24U;
            if ((s32) var_s0 >= 0x2C) {
                var_s0 -= 8;
                temp_a2 = &(&D_8014A6A0_program_800B82B0_1)[var_s0];
                var_v0_2 = var_s0 < 0x24U;
                if (*temp_a2 == 0) {
                    temp_v0 = (var_s0 - 0x24) * 8;
                    func_800CB230_program_800B82B0_1(M2C_FIELD((temp_v0 + &D_80127750_program_800B82B0_1), s16 *, 2), M2C_FIELD((temp_v0 + (&D_80127750_program_800B82B0_1 + 4)), s16 *, 2), temp_a2);
                    var_v0_2 = var_s0 < 0x24U;
                }
            }
            if (var_v0_2 != 0) {
                temp_a2_2 = &(&D_8014A6A0_program_800B82B0_1)[var_s0];
                if (*temp_a2_2 == 0) {
                    temp_v1 = var_s0 * 8;
                    func_800CB230_program_800B82B0_1(M2C_FIELD((temp_v1 + &D_80127630_program_800B82B0_1), s16 *, 2), M2C_FIELD((temp_v1 + (&D_80127630_program_800B82B0_1 + 4)), s16 *, 2), temp_a2_2);
                }
                if (var_s0 == 5) {
                    M2C_FIELD(M2C_FIELD(&D_8014A6A0_program_800B82B0_1, M2C_UNK **, 0x14), s16 *, 0x48) = 0x19;
                }
                if (((var_s0 == 0x18) || (var_s0 == 0x1F)) && (M2C_FIELD(&D_8014A6A0_program_800B82B0_1, s32 *, 0x64) == 0)) {
                    func_800CB230_program_800B82B0_1(M2C_FIELD(&D_80127630_program_800B82B0_1, s16 *, 0xCA), M2C_FIELD(&D_80127630_program_800B82B0_1, s16 *, 0xCE), &D_8014A6A0_program_800B82B0_1 + 0x64);
                }
            }
            var_s2_3 += 1;
            var_s1_2 += 0x20;
        } while (var_s2_3 < D_8014B970_program_800B82B0_1.m1C);
    }
    var_s2_4 = 0;
    func_800CC90C_program_800B82B0_1();
    var_s3 = &D_8014A6A0_program_800B82B0_1;
    var_s1_3 = &D_8014A770_program_800B82B0_1;
    do {
        temp_v0_2 = func_800E5A04_program_800B82B0_1(0x44);
        *var_s1_3 = temp_v0_2;
        temp_v0_3 = func_800E5A04_program_800B82B0_1(0x30);
        (((Rec_func_800CB340_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m34) = temp_v0_3;
        (((Rec_func_800CB340_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m2C) = (s32) *var_s3;
        temp_v0_4 = M2C_FIELD((((Rec_func_800CB340_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m34), s16 **, 0x2C);
        if (temp_v0_4 != NULL) {
            (((Rec_func_800CB340_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m38) = func_800E5A04_program_800B82B0_1(*temp_v0_4 << 7);
            func_800DB594_program_800B82B0_1((((Rec_func_800CB340_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m34), temp_v0_2);
        }
        var_s3 += 4;
        var_s2_4 += 1;
        var_s1_3 += 4;
    } while (var_s2_4 < 0x28);
}

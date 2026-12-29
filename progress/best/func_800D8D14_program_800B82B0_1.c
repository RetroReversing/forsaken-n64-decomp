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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800D8C54_program_800B82B0_1(s16, void *, M2C_UNK *); /* extern */
M2C_UNK func_8010B43C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B930_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8010B978_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_80135C50_program_800B82B0_1;
extern M2C_UNK D_8014AF90_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800D8D14_program_800B82B0_1(void *arg0, void *arg1, void *arg2, s16 arg3) {
    s32 sp1A;
    s32 sp12;
    s32 sp1C;
    s32 sp14;
    u16 sp10;
    u16 sp18;
    u16 sp26;                                       /* compiler-managed */
    s16 *var_s5;
    s16 temp_a2;
    s16 temp_v0;
    s16 temp_v1_2;
    s32 temp_a0;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_v1;
    s32 var_s1;
    u16 temp_s0;
    void *temp_s0_2;
    void *var_s2;

    if (M2C_FIELD(arg2, s16 *, 2) != -1) {
        temp_a2 = M2C_FIELD(arg2, s16 *, 0);
        if (*(s32 *)(M2C_FIELD(arg0, s32 *, 0x2C) + temp_a2) != 0) {
            temp_s5 = *(s32 *)((temp_a2 * 4) + M2C_FIELD(arg0, s32 *, 0x34));
            temp_s0 = *(s32 *)((temp_a2 * 2) + M2C_FIELD(arg0, s32 *, 0x30));
            func_8010B02C_program_800B82B0_1(&D_8014AF90_program_800B82B0_1, &D_8014BC28_program_800B82B0_1);
            temp_s3 = temp_s5 + 0x10;
            func_800E5B8C_program_800B82B0_1((s32) &D_8014BC28_program_800B82B0_1, temp_s3, &sp18);
            func_800D8C54_program_800B82B0_1((s16) temp_s0, temp_s5 + 8, &D_8014BC28_program_800B82B0_1);
            func_8010B930_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
            func_8010B43C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, &D_8014AF90_program_800B82B0_1, &D_8014AF90_program_800B82B0_1);
            func_8010B978_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
            func_8010B02C_program_800B82B0_1(&D_8014AF90_program_800B82B0_1, &D_8014BC28_program_800B82B0_1);
            func_800E5B8C_program_800B82B0_1((s32) &D_8014BC28_program_800B82B0_1, temp_s3, &sp10);
            M2C_FIELD(arg1, u16 *, 0x68) = (u16) (M2C_FIELD(arg1, u16 *, 0x68) + (sp18 - sp10));
            M2C_FIELD(arg1, u16 *, 0x6A) = (u16) (M2C_FIELD(arg1, u16 *, 0x6A) + (sp1A - sp12));
            M2C_FIELD(arg1, u16 *, 0x6C) = (u16) (M2C_FIELD(arg1, u16 *, 0x6C) + (sp1C - sp14));
            return;
        }
    }
    sp26 = 0;
    var_s5 = M2C_FIELD(arg2, s16 **, 0xC);
    if (M2C_FIELD(arg2, s16 *, 4) > 0) {
        var_s2 = var_s5 + 8;
        do {
            temp_a0 = (M2C_FIELD(var_s2, u16 *, -6) * 0x3C) / 1000;
            temp_v1 = (M2C_FIELD(var_s2, u16 *, -4) * 0x3C) / 1000;
            if (arg3 >= temp_a0) {
                if (arg3 < (s16) (temp_a0 + temp_v1)) {
                    var_s1 = (s32) ((arg3 - temp_a0) << 0xC) / temp_v1;
                } else {
                    var_s1 = 0x1000;
                }
                temp_v1_2 = *var_s5;
                switch (temp_v1_2) {                /* irregular */
                case 0:
                    M2C_FIELD(arg1, u16 *, 0x68) = (u16) (M2C_FIELD(arg1, u16 *, 0x68) + ((s32) (M2C_FIELD(var_s2, s16 *, 0) * var_s1) >> 0xC));
                    M2C_FIELD(arg1, u16 *, 0x6A) = (u16) (M2C_FIELD(arg1, u16 *, 0x6A) + ((s32) (M2C_FIELD(var_s2, s16 *, 2) * var_s1) >> 0xC));
                    M2C_FIELD(arg1, u16 *, 0x6C) = (u16) (M2C_FIELD(arg1, u16 *, 0x6C) + ((s32) (M2C_FIELD(var_s2, s16 *, 4) * var_s1) >> 0xC));
                    break;
                case 1:
                    func_8010B02C_program_800B82B0_1(&D_8014AF90_program_800B82B0_1, &D_8014BC28_program_800B82B0_1);
                    temp_s0_2 = var_s5 + 0x10;
                    func_800E5B8C_program_800B82B0_1((s32) &D_8014BC28_program_800B82B0_1, (s32) temp_s0_2, &sp18);
                    func_800D8C54_program_800B82B0_1((s16) ((s32) (M2C_FIELD(var_s2, s16 *, 6) * var_s1 * 0x10) >> 0x10), var_s2, &D_8014BC28_program_800B82B0_1);
                    func_8010B930_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
                    func_8010B43C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, &D_8014AF90_program_800B82B0_1, &D_8014AF90_program_800B82B0_1);
                    func_8010B978_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
                    func_8010B02C_program_800B82B0_1(&D_8014AF90_program_800B82B0_1, &D_8014BC28_program_800B82B0_1);
                    func_800E5B8C_program_800B82B0_1((s32) &D_8014BC28_program_800B82B0_1, (s32) temp_s0_2, &sp10);
                    M2C_FIELD(arg1, u16 *, 0x68) = (u16) (M2C_FIELD(arg1, u16 *, 0x68) + (sp18 - sp10));
                    M2C_FIELD(arg1, u16 *, 0x6A) = (u16) (M2C_FIELD(arg1, u16 *, 0x6A) + (sp1A - sp12));
                    M2C_FIELD(arg1, u16 *, 0x6C) = (u16) (M2C_FIELD(arg1, u16 *, 0x6C) + (sp1C - sp14));
                    break;
                case 2:
                    M2C_FIELD(arg1, s16 *, 0x7E) = (s16) var_s1;
                    M2C_FIELD(arg1, u16 *, 0x7C) = (u16) M2C_FIELD(var_s2, s16 *, 0);
                    if (var_s1 == 0x1000) {
                        M2C_FIELD(arg1, u16 *, 0x7A) = (u16) M2C_FIELD(arg1, u16 *, 0x7C);
                    }
                    break;
                }
            }
            var_s2 += 0x18;
            temp_v0 = sp26 + 1;
            sp26 = temp_v0;
            var_s5 += 0x18;
        } while (temp_v0 < M2C_FIELD(arg2, s16 *, 4));
    }
}

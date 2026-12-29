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

void func_800E5BE0_program_800B82B0_1();
s32 func_800D9480_program_800B82B0_1();
s32 func_800E107C_program_800B82B0_1();
s32 func_800E548C_program_800B82B0_1();
s32 func_800F9388_program_800B82B0_1();
s32 func_8010B24C_program_800B82B0_1();
extern s32 D_8014AFD0_program_800B82B0_1;
extern u16 D_8014AFD4_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern char D_8014BC10_program_800B82B0_1[];
extern char D_8014BC20_program_800B82B0_1[];
extern s32 D_8014EB30_program_800B82B0_1;

s32 func_800DA1C0_program_800B82B0_1(void *arg0, void **arg1) {
    s32 sp18;
    s32 sp28;
    s16 sp38;
    s16 sp3A;
    s16 sp3C;
    void *sp40;
    u16 sp4E;                                       /* compiler-managed */
    void *sp50;
    s16 *temp_v0;
    char *var_s1;
    s16 temp_s7;
    s16 temp_v0_2;
    s16 var_s6;
    s16 var_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_fp;
    void *temp_t1;
    void *temp_v1;
    void *var_s0;
    void *var_s2;
    void *var_s3;
    void *var_s4;

    temp_t1 = M2C_FIELD(arg0, s32 **, 0x34);
    sp40 = temp_t1;
    var_s3 = *(s32 *)((M2C_FIELD(temp_t1, s16 *, 6) * 4) + D_8014EB30_program_800B82B0_1);
    D_8014AFD0_program_800B82B0_1 = 0x2000;
    if (var_s3 != NULL) {
loop_2:
        if ((M2C_FIELD(var_s3, u8 *, 0xE0) != 1) || (temp_v1 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s3, s16 *, 0xF4) * 0x84), sp50 = temp_v1, ((M2C_FIELD(temp_v1, u16 *, 0xC) & 4) != 0))) {
            sp4E = 0;
            temp_v0 = M2C_FIELD(sp40, s16 **, 0x2C);
            var_fp = M2C_FIELD(arg0, s32 *, 0x38);
            if (M2C_FIELD(temp_v0, s16 *, 0) > 0) {
                var_s2 = var_fp + 0x6C;
                var_s4 = M2C_FIELD(temp_v0, s32 *, 0x18) + 6;
loop_6:
                temp_s7 = M2C_FIELD(var_s4, s16 *, 4);
                if ((temp_s7 == 0) && (M2C_FIELD(var_s4, s16 *, 0) != 0)) {
                    sp38 = M2C_FIELD(var_s2, u16 *, 4) - M2C_FIELD(var_s2, u16 *, -4);
                    sp3A = M2C_FIELD(var_s2, u16 *, 6) - M2C_FIELD(var_s2, u16 *, -2);
                    sp3C = M2C_FIELD(var_s2, u16 *, 8) - M2C_FIELD(var_s2, u16 *, 0);
                    temp_s0 = func_800E548C_program_800B82B0_1(&sp38) + M2C_FIELD(var_s3, s16 *, 0xF6);
                    M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) sp38;
                    M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) sp3A;
                    M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) sp3C;
                    func_8010B24C_program_800B82B0_1(D_8014BC10_program_800B82B0_1, D_8014BC10_program_800B82B0_1, sp3A, sp3C);
                    var_s6 = 0;
                    M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) ((s32) (M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 0) * temp_s0) >> 0xC);
                    M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) ((s32) (M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 4) * temp_s0) >> 0xC);
                    M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) ((s32) (M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 8) * temp_s0) >> 0xC);
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(var_s3, u16 *, 0) - M2C_FIELD(var_s2, u16 *, -4));
                    temp_s0_2 = var_fp + 0x20;
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(var_s3, u16 *, 2) - M2C_FIELD(var_s2, u16 *, -2));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(var_s3, u16 *, 4) - M2C_FIELD(var_s2, u16 *, 0));
                    func_800E5BE0_program_800B82B0_1(temp_s0_2, (s32) &D_8014BC20_program_800B82B0_1, &sp18);
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((M2C_FIELD(var_s3, u16 *, 0) + M2C_FIELD(D_8014BC10_program_800B82B0_1, u16 *, 2)) - M2C_FIELD(var_s2, u16 *, -4));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) ((M2C_FIELD(var_s3, u16 *, 2) + M2C_FIELD(D_8014BC10_program_800B82B0_1, u16 *, 6)) - M2C_FIELD(var_s2, u16 *, -2));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((M2C_FIELD(var_s3, u16 *, 4) + M2C_FIELD(D_8014BC10_program_800B82B0_1, u16 *, 0xA)) - M2C_FIELD(var_s2, u16 *, 0));
                    func_800E5BE0_program_800B82B0_1(temp_s0_2, (s32) &D_8014BC20_program_800B82B0_1, &sp28);
                    var_s1 = M2C_FIELD(var_s4, s16 **, 0xA);
                    if (temp_s7 < M2C_FIELD(var_s4, s16 *, 0)) {
                        var_s0 = var_s1 + 0x10;
loop_10:
                        var_v0 = var_s6 + 1;
                        if (*(s16 *)var_s1 != 0) {
                            var_v0 = var_s6 + 1;
                            if (func_800D9480_program_800B82B0_1(&sp18, &sp28, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s16 *, -4), 1) != 0) {
                                *arg1 = var_s3;
                                if (D_8014AFD4_program_800B82B0_1 != 0) {
                                    if (M2C_FIELD(var_s3, u8 *, 0xE0) == 1) {
                                        func_800E107C_program_800B82B0_1(var_s3, 0, D_8014AFD4_program_800B82B0_1);
                                        if (M2C_FIELD(sp50, u16 *, 0xC) & 2) {
                                            return 0;
                                        }
                                        goto block_17;
                                    }
                                    func_800F9388_program_800B82B0_1(var_s3, D_8014AFD4_program_800B82B0_1);
                                    goto block_17;
                                }
block_17:
                                return 1;
                            }
                        }
                        var_s6 = var_v0;
                        var_s0 += 0x14;
                        var_s1 += 0x14;
                        if (var_v0 >= M2C_FIELD(var_s4, s16 *, 0)) {
                            goto block_19;
                        }
                        goto loop_10;
                    }
                }
block_19:
                var_s4 += 0x18;
                var_s2 += 0x80;
                temp_v0_2 = sp4E + 1;
                sp4E = temp_v0_2;
                var_fp += 0x80;
                if (temp_v0_2 >= *M2C_FIELD(sp40, s16 **, 0x2C)) {
                    goto block_20;
                }
                goto loop_6;
            }
        }
block_20:
        var_s3 = M2C_FIELD(var_s3, s32 **, 0x13C);
        if (var_s3 == NULL) {
            goto block_21;
        }
        goto loop_2;
    }
block_21:
    return 0;
}

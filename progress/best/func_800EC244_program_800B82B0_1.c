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

u32 func_800E548C_program_800B82B0_1();
s32 func_80107F78_program_800B82B0_1();
s32 func_8010B24C_program_800B82B0_1();
extern char D_8012CF88_program_800B82B0_1[];
extern void *D_8012CF90_program_800B82B0_1;
extern char D_8014BC20_program_800B82B0_1[];
extern void *D_8014E3D0_program_800B82B0_1;
extern u32 D_8014E3D4_program_800B82B0_1;
extern char D_8014E3D8_program_800B82B0_1[];
extern char D_8014E3E0_program_800B82B0_1[];
extern char D_8014E3F8_program_800B82B0_1[];

s32 func_800EC244_program_800B82B0_1(s32 *arg0, s32 arg1, void *arg2, u32 arg3) {
    u16 sp16;
    s32 var_fp;
    u32 temp_v0;
    u32 temp_v0_2;
    void *var_s0;

    var_fp = 0;
    D_8014E3D4_program_800B82B0_1 = 0x4000;
    sp16 = 0;
    do {
        var_s0 = *((*((s16) sp16 + D_8012CF88_program_800B82B0_1) * 4) + D_8014E3F8_program_800B82B0_1);
        if (var_s0 != NULL) {
loop_3:
            if ((arg0 != var_s0) && (M2C_FIELD(var_s0, s16 *, 0x7E) != 0) && ((M2C_FIELD(var_s0, u8 *, 0x86) != 0x1D) || (M2C_FIELD(var_s0, s32 *, 0x40) != M2C_FIELD(arg0, s32 *, 0x40))) && ((M2C_FIELD(arg0, u8 *, 0x86) != 0x1D) || (M2C_FIELD(var_s0, s32 *, 0x40) != M2C_FIELD(arg0, s32 *, 0x40)))) {
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(var_s0, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0));
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(var_s0, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2));
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(var_s0, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4));
                temp_v0 = func_800E548C_program_800B82B0_1(D_8014BC20_program_800B82B0_1);
                if (temp_v0 <= 0x80U) {
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg0, u16 *, 0) - ((s32) (M2C_FIELD(arg2, s32 *, 0) << 9) >> 0xC));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 2) - ((s32) (M2C_FIELD(arg2, s32 *, 4) << 9) >> 0xC));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 4) - ((s32) (M2C_FIELD(arg2, s32 *, 8) << 9) >> 0xC));
                    M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 *, 0x10) = 0x4000;
                    M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 0) = var_s0;
                    M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 4) = D_8014BC20_program_800B82B0_1;
                    M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 8) = arg2;
                    M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 0xC) = D_8014E3D8_program_800B82B0_1;
                    func_80107F78_program_800B82B0_1();
                    M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 0) = (s32) (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 0) - (s16) M2C_FIELD(var_s0, u16 *, 0));
                    M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 4) = (s32) (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 2) - (s16) M2C_FIELD(var_s0, u16 *, 2));
                    M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 8) = (s32) (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 4) - (s16) M2C_FIELD(var_s0, u16 *, 4));
                    func_8010B24C_program_800B82B0_1(D_8014E3E0_program_800B82B0_1, D_8014E3E0_program_800B82B0_1);
                    var_fp = 1;
                    D_8014E3D4_program_800B82B0_1 = 0x80;
                    D_8014E3D0_program_800B82B0_1 = var_s0;
                    M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 0xC) = (s32) -((M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 0) * M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 0)) + (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 2) * M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 4)) + (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 4) * M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 8)));
                } else {
                    if (arg3 >= (u32) (temp_v0 - 0x80)) {
                        M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 *, 0x10) = 0x4000;
                        M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 0) = var_s0;
                        M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 4) = arg0;
                        M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 0xC) = D_8014E3D8_program_800B82B0_1;
                        M2C_FIELD(D_8012CF90_program_800B82B0_1, s32 **, 8) = arg2;
                        if (func_80107F78_program_800B82B0_1() != 0) {
                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((u16) M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 0) - M2C_FIELD(arg0, u16 *, 0));
                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) ((u16) M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 2) - M2C_FIELD(arg0, u16 *, 2));
                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((u16) M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 4) - M2C_FIELD(arg0, u16 *, 4));
                            temp_v0_2 = func_800E548C_program_800B82B0_1(D_8014BC20_program_800B82B0_1);
                            if (((u32) D_8014E3D4_program_800B82B0_1 >= temp_v0_2) && (arg3 >= temp_v0_2)) {
                                M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 0) = (s32) (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 0) - (s16) M2C_FIELD(var_s0, u16 *, 0));
                                M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 4) = (s32) (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 2) - (s16) M2C_FIELD(var_s0, u16 *, 2));
                                M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 8) = (s32) (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 4) - (s16) M2C_FIELD(var_s0, u16 *, 4));
                                func_8010B24C_program_800B82B0_1(D_8014E3E0_program_800B82B0_1, D_8014E3E0_program_800B82B0_1);
                                var_fp = 1;
                                D_8014E3D4_program_800B82B0_1 = temp_v0_2;
                                D_8014E3D0_program_800B82B0_1 = var_s0;
                                M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 0xC) = (s32) -((M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 0) * M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 0)) + (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 2) * M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 4)) + (M2C_FIELD(D_8014E3D8_program_800B82B0_1, s16 *, 4) * M2C_FIELD(D_8014E3E0_program_800B82B0_1, s32 *, 8)));
                            }
                        }
                    }
                    goto block_16;
                }
            } else {
block_16:
                var_s0 = M2C_FIELD(var_s0, s32 **, 0x90);
                if (var_s0 != NULL) {
                    goto loop_3;
                }
            }
        }
        sp16 += 1;
    } while (sp16 < 6U);
    return var_fp;
}

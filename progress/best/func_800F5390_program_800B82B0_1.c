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

s32 func_800D9FCC_program_800B82B0_1(u16, void *, s32, M2C_UNK); /* extern */
M2C_UNK func_800FFB04_program_800B82B0_1(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);        /* extern */
extern s32 D_8012D990_program_800B82B0_1;

typedef struct {
    char pad0[0x10];
    s16 m10;
    char pad12[0x3A];
    s32 m4C;
} Rec_func_800F5390_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800F5390_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0xB0];
    void *mB0;
    char padB4[0x2C];
    u8 mE0;
} Rec_func_800F5390_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x1D8];
    s32 m1D8;
} Rec_func_800F5390_program_800B82B0_1_D_8012D9A0_program_800B82B0_1;
extern Rec_func_800F5390_program_800B82B0_1_D_8012D9A0_program_800B82B0_1 D_8012D9A0_program_800B82B0_1;

void func_800F5390_program_800B82B0_1(void *arg0) {
    s16 var_s3;
    s16 var_v0;
    s32 var_s1;
    u16 temp_a0;
    void *var_s0;

    var_s1 = D_8014B970_program_800B82B0_1.m4C;
    var_s3 = 0;
    if (D_8014B970_program_800B82B0_1.m10 > 0) {
        var_s0 = var_s1 + 0x14;
loop_2:
        var_v0 = var_s3 + 1;
        if ((((Rec_func_800F5390_program_800B82B0_1_arg0 *) arg0)->mE0) == 0) {
            var_v0 = var_s3 + 1;
            if (var_s1 != D_8012D990_program_800B82B0_1) {
                var_v0 = var_s3 + 1;
                if (M2C_FIELD(var_s0, s16 *, 0) == 0) {
                    temp_a0 = M2C_FIELD(var_s0, u16 *, -0xE);
                    var_v0 = var_s3 + 1;
                    if (temp_a0 == M2C_FIELD((((Rec_func_800F5390_program_800B82B0_1_arg0 *) arg0)->mB0), s16 *, 0xE)) {
                        var_v0 = var_s3 + 1;
                        if (func_800D9FCC_program_800B82B0_1(temp_a0, arg0, var_s1, 0) == 0) {
                            M2C_FIELD(var_s0, s16 *, 0) = 1;
                            D_8012D990_program_800B82B0_1 = var_s1;
                            func_800FFB04_program_800B82B0_1(arg0, 0x64, 0x50, D_8012D9A0_program_800B82B0_1.m1D8);
                            sfxStart(0x63, 0, 0x3F800000);
                            return;
                        }
                    }
                }
            }
        }
        var_s3 = var_v0;
        var_s0 += 0x18;
        var_s1 += 0x18;
        if (var_v0 >= D_8014B970_program_800B82B0_1.m10) {

        } else {
            goto loop_2;
        }
    }
}

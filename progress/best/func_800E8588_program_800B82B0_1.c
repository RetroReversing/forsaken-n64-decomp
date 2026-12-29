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

void * func_800DDC90_program_800B82B0_1();
void func_800E5AE0_program_800B82B0_1();
void func_800E5B28_program_800B82B0_1();
void func_800E5B8C_program_800B82B0_1();
void func_800E5CA4_program_800B82B0_1();
u32 guRandom(void); /* matched callee */
s32 func_800E4850_program_800B82B0_1();
void *func_800E5D80_program_800B82B0_1();
s32 func_800E5DA0_program_800B82B0_1();
void *func_800E5E54_program_800B82B0_1();
s32 func_800E69DC_program_800B82B0_1();
s8 func_800FB69C_program_800B82B0_1();
void *func_80105690_program_800B82B0_1();
s32 func_8010B43C_program_800B82B0_1();
s32 func_8010B930_program_800B82B0_1();
s32 func_8010B978_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern u8 D_8008ED6B;
extern f32 D_800B939C_program_800B82B0_1;
extern char D_8012D37C_program_800B82B0_1[];
extern char D_8012D468_program_800B82B0_1[];
extern s32 D_80135BEC_program_800B82B0_1;
extern char D_80135C50_program_800B82B0_1[];
extern s32 D_8014B9C4_program_800B82B0_1;
extern char D_8014BC20_program_800B82B0_1[];
extern char D_8014BC28_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern void *D_801CF508_program_800B82B0_1;
extern s32 gPhaseFlags;

void *func_800E8588_program_800B82B0_1(void *arg0, s32 *arg1, void *arg2, s32 arg3) {
    s32 *var_a0;
    s16 temp_v0_4;
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0_3;
    s32 var_v0_2;
    s32 var_v1;
    u8 temp_v0_2;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;
    void *var_s3;
    void *var_v0;

    temp_s0 = M2C_FIELD(arg0, s32 **, 0x64);
    if (D_80135BEC_program_800B82B0_1 <= 0) {
        var_v0 = NULL;
        if (!(gPhaseFlags & 0x100)) {
            var_v0 = NULL;
            if ((D_8008ED6B != 0x12) && ((var_s3 = func_800E5D80_program_800B82B0_1(), (var_s3 != NULL)) || (var_s3 = func_800E5E54_program_800B82B0_1(), var_v0 = NULL, (var_s3 != NULL)))) {
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg2, u16 *, 0) - M2C_FIELD(temp_s0, u16 *, 0));
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg2, u16 *, 2) - M2C_FIELD(temp_s0, u16 *, 2));
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg2, u16 *, 4) - M2C_FIELD(temp_s0, u16 *, 4));
                temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, D_8014BC20_program_800B82B0_1, var_s3);
                D_801CF508_program_800B82B0_1 = temp_v0;
                if (temp_v0 != NULL) {
                    var_v0_2 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
                } else {
                    var_v0_2 = M2C_FIELD(temp_s0, s32 *, 0xB0);
                }
                M2C_FIELD(var_s3, s32 *, 0x28) = var_v0_2;
                M2C_FIELD(var_s3, s32 *, 0) = M2C_UNALIGNED32(M2C_FIELD(arg2, u16 *, 0));
                M2C_FIELD(var_s3, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg2, u16 *, 4));
                temp_v1 = ((arg3 & 0xFFFF) << 5) + D_8012D468_program_800B82B0_1;
                M2C_FIELD(var_s3, u8 *, 0x86) = (u8) M2C_FIELD(temp_v1, u8 *, 1);
                M2C_FIELD(var_s3, u8 *, 0x88) = (u8) M2C_FIELD(temp_v1, u8 *, 9);
                temp_v0_2 = M2C_FIELD(temp_v1, u8 *, 0xB);
                M2C_FIELD(var_s3, u8 *, 0x8A) = temp_v0_2;
                M2C_FIELD(var_s3, u8 *, 0x89) = temp_v0_2;
                if (!(gPhaseFlags & 0x40)) {
                    M2C_FIELD(var_s3, u16 *, 0x82) = 0U;
                } else {
                    M2C_FIELD(var_s3, u16 *, 0x82) = (u16) M2C_FIELD((temp_v1 + (M2C_FIELD(temp_s0, u8 *, 0xF0) * 2)), u16 *, 0xA);
                }
                temp_s2 = arg3 & 0xFFFF;
                M2C_FIELD(var_s3, s32 **, 0x40) = temp_s0;
                M2C_FIELD(var_s3, s8 *, 0x87) = 0;
                temp_a1 = temp_s2 << 5;
                M2C_FIELD(var_s3, u16 *, 0x7C) = (u16) *((M2C_FIELD(var_s3, u8 *, 0x86) * 2) + D_8012D37C_program_800B82B0_1);
                temp_s1 = temp_a1 + D_8012D468_program_800B82B0_1;
                M2C_FIELD(var_s3, u8 *, 0x8B) = (u8) M2C_FIELD(temp_s0, u8 *, 0xF0);
                M2C_FIELD(var_s3, u16 *, 0x7E) = (u16) M2C_FIELD(temp_s1, u16 *, 0x12);
                func_800E5AE0_program_800B82B0_1(temp_a1 + (D_8012D468_program_800B82B0_1 + 0x1C), var_s3 + 0x20);
                func_800E5B28_program_800B82B0_1(arg1, var_s3 + 0x58);
                temp_v0_3 = (s32) (M2C_FIELD(temp_s0, u16 *, 0x2C) << 0x10) >> 0x11;
                var_v1 = temp_v0_3;
                if (temp_v0_3 < 0x10) {
                    var_v1 = 0x10;
                }
                M2C_FIELD(var_s3, s16 *, 0xA) = 0;
                M2C_FIELD(var_s3, s16 *, 8) = 0;
                temp_v0_4 = var_v1 + *(s32 *)(temp_s1 + (M2C_FIELD(temp_s0, u8 *, 0xF0) * 2));
                M2C_FIELD(var_s3, s16 *, 0xC) = temp_v0_4;
                M2C_FIELD(var_s3, s16 *, 0xE) = temp_v0_4;
                if (temp_s2 != 5) {
                    var_a0 = arg1;
                } else {
                    temp_s0_2 = (M2C_FIELD(temp_s0, u8 *, 0xF0) << 5) + 0x10;
                    temp_s2_2 = temp_s0_2 * 2;
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (temp_s2_2 - ((guRandom() % temp_s0_2) * 4));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (temp_s2_2 - ((guRandom() % temp_s0_2) * 4));
                    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (temp_s2_2 - ((guRandom() % temp_s0_2) * 4));
                    func_800E4850_program_800B82B0_1(D_8014BC20_program_800B82B0_1, D_8014BC28_program_800B82B0_1);
                    func_8010B930_program_800B82B0_1(D_80135C50_program_800B82B0_1);
                    func_8010B43C_program_800B82B0_1(arg1, D_8014BC28_program_800B82B0_1, D_8014BC28_program_800B82B0_1);
                    func_8010B978_program_800B82B0_1(D_80135C50_program_800B82B0_1);
                    var_a0 = D_8014BC28_program_800B82B0_1;
                }
                temp_a1_2 = var_s3 + 8;
                func_800E5B8C_program_800B82B0_1((s32) var_a0, (s32) temp_a1_2, temp_a1_2);
                if ((((s32) M2C_FIELD(var_s3, s16 *, 8) == 0) && (M2C_FIELD(var_s3, s16 *, 0xC) == 0)) || (func_800E69DC_program_800B82B0_1(var_s3) == 0)) {
                    func_800E5CA4_program_800B82B0_1(var_s3);
                    goto block_22;
                }
                if (M2C_FIELD((((arg3 & 0xFFFF) << 5) + D_8012D468_program_800B82B0_1), u16 *, 0x14) & 1) {
                    M2C_FIELD(var_s3, s32 **, 0x24) = func_800DDC90_program_800B82B0_1((s32) var_s3, (s32) (var_s3 + 0x20), 0x400);
                } else {
                    M2C_FIELD(var_s3, s32 **, 0x24) = NULL;
                }
                func_800E5DA0_program_800B82B0_1(var_s3);
                M2C_FIELD(var_s3, s8 *, 0x8C) = func_800FB69C_program_800B82B0_1(M2C_FIELD(var_s3, s32 *, 0x28), var_s3);
                sfxStart3D(M2C_FIELD((((arg3 & 0xFFFF) << 5) + D_8012D468_program_800B82B0_1), s32 *, 0x18), D_8014C5A0_program_800B82B0_1, var_s3, 0, D_800B939C_program_800B82B0_1);
                var_v0 = var_s3;
                /* Duplicate return node #27. Try simplifying control flow for better match */
                return var_v0;
            }
        }
        return var_v0;
    }
block_22:
    return NULL;
}

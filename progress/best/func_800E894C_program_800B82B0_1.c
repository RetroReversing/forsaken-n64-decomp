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
void func_800E5B04_program_800B82B0_1();
void func_800E5B28_program_800B82B0_1();
void func_800E5B8C_program_800B82B0_1();
void func_800E5CA4_program_800B82B0_1();
s32 func_800E4D64_program_800B82B0_1();
s32 func_800E4EF8_program_800B82B0_1();
void *func_800E5D80_program_800B82B0_1();
s32 func_800E5DA0_program_800B82B0_1();
void *func_800E5E54_program_800B82B0_1();
s32 func_800E69DC_program_800B82B0_1();
s8 func_800FB69C_program_800B82B0_1();
void *func_80105690_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern u8 D_8008ED6B;
extern f32 D_800B93A0_program_800B82B0_1;
extern char D_8012D37C_program_800B82B0_1[];
extern char D_8012D588_program_800B82B0_1[];
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern char D_8014BC20_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern void *D_801CF508_program_800B82B0_1;
extern s32 gPhaseFlags;

void *func_800E894C_program_800B82B0_1(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s16 temp_v0_4;
    s32 temp_a0;
    s32 temp_v0_3;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v1;
    u8 temp_v0_2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;
    void *var_s0;
    void *var_v0;

    temp_s2 = M2C_FIELD(arg0, s32 **, 0x64);
    if (D_80135BEC_program_800B82B0_1 <= 0) {
        var_v0 = NULL;
        if (!(gPhaseFlags & 0x100)) {
            var_v0 = NULL;
            if ((D_8008ED6B != 0x12) && ((var_s0 = func_800E5D80_program_800B82B0_1(), (var_s0 != NULL)) || (var_s0 = func_800E5E54_program_800B82B0_1(), var_v0 = NULL, (var_s0 != NULL)))) {
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg2, u16 *, 0) - M2C_FIELD(temp_s2, u16 *, 0));
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg2, u16 *, 2) - M2C_FIELD(temp_s2, u16 *, 2));
                M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg2, u16 *, 4) - M2C_FIELD(temp_s2, u16 *, 4));
                temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(temp_s2, s32 *, 0xB0), temp_s2, D_8014BC20_program_800B82B0_1, var_s0);
                D_801CF508_program_800B82B0_1 = temp_v0;
                if (temp_v0 != NULL) {
                    var_v0_2 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
                } else {
                    var_v0_2 = M2C_FIELD(temp_s2, s32 *, 0xB0);
                }
                M2C_FIELD(var_s0, s32 *, 0x28) = var_v0_2;
                M2C_FIELD(var_s0, s32 *, 0) = M2C_UNALIGNED32(M2C_FIELD(arg2, u16 *, 0));
                M2C_FIELD(var_s0, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg2, u16 *, 4));
                temp_a1 = ((arg3 & 0xFFFF) * 0x18) + D_8012D588_program_800B82B0_1;
                M2C_FIELD(var_s0, u8 *, 0x86) = (u8) M2C_FIELD(temp_a1, u8 *, 1);
                M2C_FIELD(var_s0, u16 *, 0x7C) = (u16) *((M2C_FIELD(var_s0, u8 *, 0x86) * 2) + D_8012D37C_program_800B82B0_1);
                if (gPhaseFlags & 0x40) {
                    M2C_FIELD(var_s0, u16 *, 0x82) = (u16) M2C_FIELD(temp_a1, u16 *, 8);
                } else {
                    M2C_FIELD(var_s0, u16 *, 0x82) = 0U;
                }
                temp_a0 = (arg3 & 0xFFFF) * 0x18;
                temp_s1 = temp_a0 + D_8012D588_program_800B82B0_1;
                M2C_FIELD(var_s0, s16 *, 0x84) = 0;
                M2C_FIELD(var_s0, s32 **, 0x40) = temp_s2;
                M2C_FIELD(var_s0, s32 *, 0x44) = 0;
                M2C_FIELD(var_s0, u8 *, 0x88) = (u8) M2C_FIELD(temp_s1, u8 *, 5);
                temp_v0_2 = M2C_FIELD(temp_s1, u8 *, 7);
                M2C_FIELD(var_s0, s8 *, 0x87) = 0;
                M2C_FIELD(var_s0, u8 *, 0x8A) = temp_v0_2;
                M2C_FIELD(var_s0, u8 *, 0x89) = temp_v0_2;
                M2C_FIELD(var_s0, u8 *, 0x8B) = (u8) M2C_FIELD(temp_s2, u8 *, 0xF0);
                M2C_FIELD(var_s0, u16 *, 0x7E) = (u16) M2C_FIELD(temp_s1, u16 *, 0xA);
                func_800E5AE0_program_800B82B0_1(temp_a0 + (D_8012D588_program_800B82B0_1 + 0x14), var_s0 + 0x20);
                temp_v0_3 = (s32) (M2C_FIELD(temp_s2, u16 *, 0x2C) << 0x10) >> 0x11;
                var_v1 = temp_v0_3;
                if (temp_v0_3 < 0x10) {
                    var_v1 = 0x10;
                }
                M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_v1 + M2C_FIELD(temp_s1, u16 *, 2));
                temp_v1 = M2C_FIELD(temp_s1, u16 *, 0xC);
                if (temp_v1 & 2) {
                    M2C_FIELD(var_s0, s16 *, 0x18) = 0;
                    M2C_FIELD(var_s0, s16 *, 0x1A) = 0x20;
                    M2C_FIELD(var_s0, s16 *, 0x1C) = 0;
                    M2C_FIELD(var_s0, s32 *, 0x48) = (s32) M2C_FIELD(temp_s2, s32 *, 0x4C);
                    M2C_FIELD(var_s0, s32 *, 0x4C) = (s32) M2C_FIELD(temp_s2, s32 *, 0x50);
                    M2C_FIELD(var_s0, s32 *, 0x50) = (s32) M2C_FIELD(temp_s2, s32 *, 0x54);
                    M2C_FIELD(var_s0, s32 *, 0x54) = (s32) M2C_FIELD(temp_s2, s32 *, 0x58);
                    func_800E4D64_program_800B82B0_1(var_s0 + 0x48, var_s0 + 0x58);
                    func_800E5B04_program_800B82B0_1(var_s0, var_s0 + 0x10);
                    if (M2C_FIELD(temp_s1, u16 *, 0xC) & 8) {
                        temp_a1_2 = var_s0 + 8;
                        M2C_FIELD(var_s0, s16 *, 0xA) = 0;
                        M2C_FIELD(var_s0, s16 *, 8) = 0;
                        temp_v0_4 = -(s16) M2C_FIELD(temp_s1, u16 *, 2);
                        M2C_FIELD(var_s0, s16 *, 0xE) = temp_v0_4;
                        M2C_FIELD(var_s0, s16 *, 0xC) = temp_v0_4;
                        func_800E5B8C_program_800B82B0_1(arg1, (s32) temp_a1_2, temp_a1_2);
                        goto block_20;
                    }
                    goto block_24;
                }
                if (temp_v1 & 4) {
                    func_800E4EF8_program_800B82B0_1(arg1, var_s0 + 0x48);
                }
                func_800E5B28_program_800B82B0_1((void *) arg1, var_s0 + 0x58);
                temp_a1_3 = var_s0 + 8;
                M2C_FIELD(var_s0, s16 *, 0xA) = 0;
                M2C_FIELD(var_s0, s16 *, 8) = 0;
                M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (u16) M2C_FIELD(var_s0, s16 *, 0xE);
                func_800E5B8C_program_800B82B0_1(arg1, (s32) temp_a1_3, temp_a1_3);
                if (((s32) M2C_FIELD(var_s0, s16 *, 8) != 0) || (M2C_FIELD(var_s0, s16 *, 0xC) != 0)) {
block_20:
                    if (func_800E69DC_program_800B82B0_1(var_s0) == 0) {
                        goto block_21;
                    }
block_24:
                    if (M2C_FIELD((((arg3 & 0xFFFF) * 0x18) + D_8012D588_program_800B82B0_1), u16 *, 0xC) & 1) {
                        M2C_FIELD(var_s0, s32 **, 0x24) = func_800DDC90_program_800B82B0_1((s32) var_s0, (s32) (var_s0 + 0x20), 0x400);
                    } else {
                        M2C_FIELD(var_s0, s32 **, 0x24) = NULL;
                    }
                    func_800E5DA0_program_800B82B0_1(var_s0);
                    M2C_FIELD(var_s0, s8 *, 0x8C) = func_800FB69C_program_800B82B0_1(M2C_FIELD(var_s0, s32 *, 0x28), var_s0);
                    sfxStart3D(M2C_FIELD((((arg3 & 0xFFFF) * 0x18) + D_8012D588_program_800B82B0_1), s32 *, 0x10), D_8014C5A0_program_800B82B0_1, var_s0, 0, D_800B93A0_program_800B82B0_1);
                    var_v0 = var_s0;
                    /* Duplicate return node #28. Try simplifying control flow for better match */
                    return var_v0;
                }
block_21:
                func_800E5CA4_program_800B82B0_1(var_s0);
                goto block_22;
            }
        }
        return var_v0;
    }
block_22:
    return NULL;
}

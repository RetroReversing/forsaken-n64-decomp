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

s32 func_800C7A10_program_800B82B0_1(s32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_800E33F4_program_800B82B0_1();
s32 func_80108B6C_program_800B82B0_1();
s32 func_8010A698_program_800B82B0_1(void *, f32); /* extern */
s32 guMtxF2L();
extern f32 D_800BA150_program_800B82B0_1;
extern char D_8012D37C_program_800B82B0_1[];
extern char D_80135BB8_program_800B82B0_1[];
extern char D_801E7570_program_800B82B0_1[];
extern void *gDisplayListPtr;

void func_800FE7F0_program_800B82B0_1(void *arg0) {
    f32 temp_fs0;
    s16 temp_a0;
    s16 temp_v1;
    s32 temp_s0;
    s32 temp_t0;
    s32 var_v0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_s1;

    temp_a0 = M2C_FIELD(arg0, s16 *, 0x7C);
    temp_v1 = *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + D_8012D37C_program_800B82B0_1);
    temp_t0 = (s32) (M2C_FIELD(arg0, u16 *, 0x80) << 0x10) >> 0x14;
    temp_fs0 = (f32) (temp_t0 + (temp_v1 - temp_a0)) * D_800BA150_program_800B82B0_1;
    if (temp_a0 >= (temp_v1 - 0xF)) {
        func_800C7A10_program_800B82B0_1(0x23, (f32) M2C_FIELD(arg0, s16 *, 0), (f32) M2C_FIELD(arg0, s16 *, 2), (f32) M2C_FIELD(arg0, s16 *, 4), (f32) temp_t0, 0xFF, 0xFF, 0xFF, (-2 - ((M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x86) * 2) + D_8012D37C_program_800B82B0_1), u8 *, 1) - M2C_FIELD(arg0, u8 *, 0x7D)) * 0x10)) & 0xFF);
    }
    temp_s0 = func_80108B6C_program_800B82B0_1();
    func_8010A698_program_800B82B0_1(arg0, temp_fs0);
    guMtxF2L(D_801E7570_program_800B82B0_1, temp_s0);
    M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x01040040;
    M2C_FIELD(gDisplayListPtr, s32 *, 4) = temp_s0;
    temp_a0_2 = gDisplayListPtr + 8;
    gDisplayListPtr = temp_a0_2;
    if ((M2C_FIELD(arg0, s16 *, 0x7C) * 8) < 0xC8) {
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFA000000;
        gDisplayListPtr = temp_a0_2 + 8;
        var_v0 = (M2C_FIELD(arg0, s16 *, 0x7C) * 8) | ~0xFF;
    } else {
        gDisplayListPtr = temp_a0_2 + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFA000000;
        var_v0 = -0x38;
    }
    M2C_FIELD(temp_a0_2, s32 *, 4) = var_v0;
    temp_s1 = gDisplayListPtr;
    gDisplayListPtr += 8;
    M2C_FIELD(temp_s1, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_s1, s32 *, 4) = func_800E33F4_program_800B82B0_1(*(M2C_FIELD(arg0, u8 *, 0x86) + D_80135BB8_program_800B82B0_1), &gDisplayListPtr);
    temp_a0_3 = gDisplayListPtr;
    gDisplayListPtr += 8;
    M2C_FIELD(temp_a0_3, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_a0_3, s32 *, 4) = 0;
}

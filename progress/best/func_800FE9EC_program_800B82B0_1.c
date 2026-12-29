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

s32 func_800E33F4_program_800B82B0_1();
s32 func_80108B6C_program_800B82B0_1();
s32 func_8010A698_program_800B82B0_1(void *, f32); /* extern */
s32 guMtxF2L();
extern f32 D_800BA154_program_800B82B0_1;
extern f32 D_800BA158_program_800B82B0_1;
extern char D_80135BB8_program_800B82B0_1[];
extern char D_801E7570_program_800B82B0_1[];
extern void *gDisplayListPtr;

void func_800FE9EC_program_800B82B0_1(void *arg0) {
    s32 temp_s1;
    s32 var_s3;
    u16 temp_v1;
    void *temp_a0;
    void *temp_s1_2;
    void *temp_v1_2;

    temp_s1 = func_80108B6C_program_800B82B0_1();
    if ((M2C_FIELD(arg0, s16 *, 0x7C) * 8) < 0xC8) {
        var_s3 = M2C_FIELD(arg0, u8 *, 0x7D) * 8;
    } else {
        var_s3 = 0xC8;
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x80);
    if (M2C_FIELD(arg0, u8 *, 0x88) == 0) {
        func_8010A698_program_800B82B0_1(arg0, ((f32) ((s32) (temp_v1 << 0x10) >> 0x14) * D_800BA154_program_800B82B0_1) + ((f32) (M2C_FIELD(arg0, s32 *, 0x78) - M2C_FIELD(arg0, s16 *, 0x7C)) * D_800BA158_program_800B82B0_1 * (f32) (s16) temp_v1));
        guMtxF2L(D_801E7570_program_800B82B0_1, temp_s1);
        temp_v1_2 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = temp_s1;
        temp_s1_2 = temp_v1_2 + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x01040040;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFA000000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) (var_s3 | ~0xFF);
        gDisplayListPtr = temp_v1_2;
        gDisplayListPtr = temp_s1_2;
        gDisplayListPtr = temp_v1_2 + 0x10;
        M2C_FIELD(temp_v1_2, s32 *, 8) = 0x06000000;
        M2C_FIELD(temp_s1_2, s32 *, 4) = func_800E33F4_program_800B82B0_1(*(M2C_FIELD(arg0, u8 *, 0x86) + D_80135BB8_program_800B82B0_1));
        temp_a0 = gDisplayListPtr;
        gDisplayListPtr += 8;
        M2C_FIELD(temp_a0, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_a0, s32 *, 4) = 0;
    }
}

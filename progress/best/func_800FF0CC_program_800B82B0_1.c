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

M2C_UNK func_800C7930_program_800B82B0_1(s32, s32, M2C_UNK *, u8, s32, s32, s32); /* extern */
M2C_UNK func_800C7A10_program_800B82B0_1(s32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_80108B6C_program_800B82B0_1();             /* extern */
M2C_UNK func_8010A698_program_800B82B0_1(void *, f32); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
extern f32 D_800BA170_program_800B82B0_1;
extern M2C_UNK D_8012DFF0_program_800B82B0_1;
extern M2C_UNK D_801E7570_program_800B82B0_1;

void func_800FF0CC_program_800B82B0_1(void *arg0) {
    s32 temp_s1;
    s32 temp_s2;
    u8 var_s3;

    var_s3 = 0xFE;
    if (M2C_FIELD(arg0, u8 *, 0x87) == 0) {
        func_800C7A10_program_800B82B0_1((((u16) M2C_FIELD(arg0, u16 *, 0x7C) >> 3) & 3) + 0x12, (f32) M2C_FIELD(arg0, s16 *, 0), (f32) M2C_FIELD(arg0, s16 *, 2), (f32) M2C_FIELD(arg0, s16 *, 4), (f32) (M2C_FIELD(arg0, s16 *, 0x80) - 3), 0xFF, 0xFF, 0xFF, 0xC8);
        return;
    }
    temp_s1 = M2C_FIELD(arg0, u8 *, 0x88) + 0xE;
    temp_s2 = func_80108B6C_program_800B82B0_1();
    func_8010A698_program_800B82B0_1(arg0, (f32) M2C_FIELD(arg0, s16 *, 0x80) * D_800BA170_program_800B82B0_1);
    guMtxF2L(&D_801E7570_program_800B82B0_1, temp_s2);
    if (M2C_FIELD(arg0, u8 *, 0x87) == 7) {
        if ((s16) M2C_FIELD(arg0, u16 *, 0x7C) < 0xFE) {
            var_s3 = M2C_FIELD(arg0, u8 *, 0x7D);
        }
    }
    func_800C7930_program_800B82B0_1(temp_s1, temp_s2, &D_8012DFF0_program_800B82B0_1, M2C_FIELD(arg0, u8 *, 0x20), (s32) M2C_FIELD(arg0, u8 *, 0x21), (s32) M2C_FIELD(arg0, u8 *, 0x22), (s32) var_s3);
}

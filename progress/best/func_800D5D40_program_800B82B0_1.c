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

u32 guRandom(void); /* matched callee */
s32 func_800D5AD0_program_800B82B0_1();
s32 func_800E8588_program_800B82B0_1();
s32 func_800E894C_program_800B82B0_1();
extern char D_80129804_program_800B82B0_1[];
extern u16 D_80129FFE_program_800B82B0_1;

void func_800D5D40_program_800B82B0_1(void *arg0) {
    u16 temp_v1;
    void *temp_s0;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_s0 = M2C_FIELD(arg0, s32 **, 0x64);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x30) - D_80129FFE_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_v1;
    if (temp_v1 & 0x8000) {
        M2C_FIELD(arg0, u16 *, 0x30) = 0U;
        M2C_FIELD(temp_s0, u16 *, 0xDC) |= 4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, u16 *, 0x4E);
    if ((M2C_FIELD(temp_s0, u8 *, 0xEC) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1E) != 9)) {
        temp_v1_2 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1;
        M2C_FIELD(temp_s0, u8 *, 0xEC) = (u8) (M2C_FIELD(temp_v1_2, u8 *, 0x19) + (guRandom() % (s16) M2C_FIELD(temp_v1_2, s16 *, 0x18)));
        func_800E8588_program_800B82B0_1(arg0, temp_s0 + 0x8C, temp_s0, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1E));
    }
    if ((M2C_FIELD(temp_s0, u8 *, 0xEE) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1F) != 0xC)) {
        temp_v1_3 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1;
        M2C_FIELD(temp_s0, u8 *, 0xEE) = (u8) (M2C_FIELD(temp_v1_3, u8 *, 0x1B) + (guRandom() % (s16) M2C_FIELD(temp_v1_3, s16 *, 0x1A)));
        func_800E894C_program_800B82B0_1(arg0, temp_s0 + 0x8C, temp_s0, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), u8 *, 0x1F));
    }
    func_800D5AD0_program_800B82B0_1(arg0, temp_s0);
}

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

extern u8 D_80145968_program_800B82B0_1;
extern u8 D_80145969_program_800B82B0_1;
extern char D_80147570_program_800B82B0_1[];
extern u32 D_80149570_program_800B82B0_1;
extern u8 D_80149584_program_800B82B0_1;
extern u8 D_8014A5CA_program_800B82B0_1;

void func_800C8780_program_800B82B0_1(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    void *temp_v0;

    if (((u32) D_80149570_program_800B82B0_1 < 0x200U) && ((arg3 << 0x10) != 0) && ((arg4 << 0x10) != 0) && !(arg0 & 7)) {
        temp_v0 = (D_80149570_program_800B82B0_1 * 0x10) + D_80147570_program_800B82B0_1;
        M2C_FIELD(temp_v0, s16 *, 0) = arg1;
        M2C_FIELD(temp_v0, s16 *, 2) = arg2;
        M2C_FIELD(temp_v0, s16 *, 4) = arg3;
        M2C_FIELD(temp_v0, s16 *, 6) = (s16) arg4;
        M2C_FIELD(temp_v0, u8 *, 0xC) = (u8) D_80149584_program_800B82B0_1;
        M2C_FIELD(((D_80149570_program_800B82B0_1 * 0x10) + D_80147570_program_800B82B0_1), u8 *, 0xD) = (u8) D_80145969_program_800B82B0_1;
        M2C_FIELD(((D_80149570_program_800B82B0_1 * 0x10) + D_80147570_program_800B82B0_1), u8 *, 0xE) = (u8) D_8014A5CA_program_800B82B0_1;
        M2C_FIELD(((D_80149570_program_800B82B0_1 * 0x10) + D_80147570_program_800B82B0_1), u8 *, 0xF) = (u8) D_80145968_program_800B82B0_1;
        M2C_FIELD(((D_80149570_program_800B82B0_1 * 0x10) + D_80147570_program_800B82B0_1), s32 *, 8) = arg0;
        D_80149570_program_800B82B0_1 += 1;
    }
}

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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800C6FF4_program_800B82B0_1(void *, M2C_UNK); /* extern */
void *func_800E8D20_program_800B82B0_1(s32, void *, void *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800EDDAC_program_800B82B0_1(void *arg0) {
    void *temp_v0;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) >= 2U) {
        func_800C6FF4_program_800B82B0_1(arg0 + 0x20, 5);
        return;
    }
    func_800EC770_program_800B82B0_1(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
        if ((guRandom() % 100) < 0x32) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 1);
        }
    } else {
        temp_v0 = func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, arg0 + 8, 1, 0x10, 1, 1, 0xC, 0xFF, 0xFF, 0xFF, 0x96);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 8) = 0;
            M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
            M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        }
    }
}

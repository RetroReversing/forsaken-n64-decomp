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

void func_800E5BE0_program_800B82B0_1(s32, s32, void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, s16 *, M2C_UNK *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, s16 *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E9808_program_800B82B0_1(s32, s16 *, s16, M2C_UNK *); /* extern */
extern u8 D_8008ED67;
extern M2C_UNK D_800B98F8_program_800B82B0_1;
extern M2C_UNK D_800B98FC_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s32 gPhaseFlags;

void func_800F99C0_program_800B82B0_1(void *arg0) {
    M2C_UNK sp30;
    s16 sp38[3];
    s32 var_v0;
    s32 var_v1;
    u32 temp_a0;

    sp30 = M2C_UNALIGNED32(D_800B98F8_program_800B82B0_1);
    sp38[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800B98FC_program_800B82B0_1, M2C_UNK *, 0));
    sp38[2] = M2C_UNALIGNED32(M2C_FIELD(&D_800B98FC_program_800B82B0_1, M2C_UNK *, 4));
    func_800E5BE0_program_800B82B0_1(arg0 + 0x8C, (s32) sp38, &D_8014BC10_program_800B82B0_1);
    sp38[0] = M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
    sp38[1] = M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
    sp38[2] = M2C_FIELD(arg0, u16 *, 4) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
    if ((guRandom() % 255) >= 0xDC) {
        temp_a0 = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xAC), u16 *, 2) >> 4;
        if (temp_a0 != 0) {
            var_v1 = (s32) (((u16) M2C_FIELD(arg0, u16 *, 0xC2) >> 4) * 0x64) / (s32) temp_a0;
            var_v0 = var_v1 < 0x1A;
        } else {
            var_v1 = 0;
            var_v0 = 0 < 0x1A;
        }
        if (var_v0 != 0) {
            if ((gPhaseFlags & 2) || (D_8008ED67 == 0x12)) {
                func_800E9808_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), sp38, (s16) (guRandom() % 3), &sp30);
                return;
            }
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((guRandom() % 31) - 0x10);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((guRandom() % 31) + 0x10);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((guRandom() % 31) - 0x10);
            if (!(M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000)) {
                goto block_17;
            }
            goto block_15;
        }
        if (var_v1 < 0x29) {
            if ((gPhaseFlags & 2) || (D_8008ED67 == 0x12)) {
                func_800E9808_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), sp38, (s16) (guRandom() % 2), &sp30);
                return;
            }
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((guRandom() % 31) - 0x10);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((guRandom() % 31) + 0x10);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((guRandom() % 31) - 0x10);
            if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000) {
block_15:
                func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), sp38, &D_8014BC20_program_800B82B0_1, 4);
                return;
            }
block_17:
            func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), sp38, &D_8014BC20_program_800B82B0_1, 2, 0x14, 1, 4, 0xC, 0, 0, 0, 0xFE);
        }
    }
}

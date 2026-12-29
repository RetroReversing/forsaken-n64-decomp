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

void func_800E5AE0_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, s16 *, void *); /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, s32); /* extern */
extern u16 D_8012D3CE_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800E9808_program_800B82B0_1(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    s32 unksp12;
    s32 unksp16;
    s32 unksp1A;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 sp20[3];
    s32 temp_v0_2;
    s32 var_s5;
    u32 temp_ret;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    void *temp_s0_4;
    void *temp_v0;

    var_s5 = 0;
    if ((arg2 << 0x10) > 0) {
loop_2:
        temp_v0 = func_800E5D80_program_800B82B0_1();
        if (temp_v0 != NULL) {
            temp_s0 = guRandom();
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) ((temp_s0 % 31) - (guRandom() % 31));
            temp_s0_2 = guRandom();
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) ((temp_s0_2 % 31) - (guRandom() % 31));
            temp_s0_3 = guRandom();
            temp_ret = guRandom();
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) ((temp_s0_3 % 31) - (temp_ret % 31));
            func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1, temp_ret / 31);
            temp_s0_4 = temp_v0 + 0x48;
            sp10 = (s32) ((M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * 8) + (guRandom() % 20)) >> 0xC;
            sp14 = (s32) ((M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * 8) + (guRandom() % 20)) >> 0xC;
            sp18 = (s32) ((M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * 8) + (guRandom() % 20)) >> 0xC;
            M2C_FIELD(temp_v0, u16 *, 8) = unksp12;
            M2C_FIELD(temp_v0, u16 *, 0xA) = unksp16;
            M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) (unksp1A | 1);
            func_800E5B04_program_800B82B0_1(arg1, temp_v0);
            sp20[0] = M2C_FIELD(temp_v0, u16 *, 0) + ((s16) M2C_FIELD(temp_v0, u16 *, 8) << 5);
            sp20[1] = M2C_FIELD(temp_v0, u16 *, 2) + ((s16) M2C_FIELD(temp_v0, u16 *, 0xA) << 5);
            sp20[2] = M2C_FIELD(temp_v0, u16 *, 4) + (M2C_FIELD(temp_v0, s16 *, 0xC) << 5);
            func_800E54D8_program_800B82B0_1(temp_v0, sp20, temp_s0_4);
            func_800E4D64_program_800B82B0_1(temp_s0_4, &D_8014BC28_program_800B82B0_1);
            func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, temp_v0 + 0x58);
            M2C_FIELD(temp_v0, s8 *, 0x86) = 0x29;
            M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x89) = 6;
            M2C_FIELD(temp_v0, s8 *, 0x8A) = 6;
            M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) D_8012D3CE_program_800B82B0_1;
            M2C_FIELD(temp_v0, s16 *, 0x80) = (s16) ((guRandom() % 15) + 9);
            func_800E5AE0_program_800B82B0_1(arg3, temp_v0 + 0x20);
            M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x28) = arg0;
            if (func_800E69DC_program_800B82B0_1(temp_v0) == 0) {
                func_800E5CA4_program_800B82B0_1(temp_v0);
                return;
            }
            func_800E5DA0_program_800B82B0_1(temp_v0);
            temp_v0_2 = var_s5 + 1;
            var_s5 = temp_v0_2;
            if ((temp_v0_2 << 0x10) >= (arg2 << 0x10)) {

            } else {
                goto loop_2;
            }
        }
    }
}

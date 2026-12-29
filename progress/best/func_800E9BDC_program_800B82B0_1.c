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
s32 func_800E27CC_program_800B82B0_1();
void func_800E5AE0_program_800B82B0_1();
void func_800E5B8C_program_800B82B0_1();
void func_800E5CA4_program_800B82B0_1();
void * func_8010B02C_program_800B82B0_1();
s32 func_800E4D64_program_800B82B0_1();
s32 func_800E54D8_program_800B82B0_1();
void *func_800E5D80_program_800B82B0_1();
s32 func_800E5DA0_program_800B82B0_1();
s32 func_800E69DC_program_800B82B0_1();
extern char D_8012D2B4_program_800B82B0_1[];
extern char D_8012D37C_program_800B82B0_1[];
extern char D_8014BC10_program_800B82B0_1[];
extern char D_8014BC20_program_800B82B0_1[];
extern char D_8014BC28_program_800B82B0_1[];

void func_800E9BDC_program_800B82B0_1(void *arg0, void *arg1, void *arg2, s16 arg3) {
    s32 temp_s0;
    void *temp_a1;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s5;
    void *temp_v0;

    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        temp_s5 = temp_v0 + 0x20;
        M2C_FIELD(temp_v0, u8 *, 0x86) = 6U;
        M2C_FIELD(temp_v0, s8 *, 0x89) = 2;
        M2C_FIELD(temp_v0, s8 *, 0x8A) = 2;
        M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x82) = 0x10;
        M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
        func_800E5AE0_program_800B82B0_1((M2C_FIELD(temp_v0, u8 *, 0x86) * 4) + D_8012D2B4_program_800B82B0_1, temp_s5);
        M2C_FIELD(temp_v0, s32 **, 0x40) = arg0;
        M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) *((M2C_FIELD(temp_v0, u8 *, 0x86) * 2) + D_8012D37C_program_800B82B0_1);
        M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);
        temp_s0 = (s32) (arg3 + ((u32) (arg3 << 0x10) >> 0x1F)) >> 1;
        M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) (M2C_FIELD(arg2, s16 *, 0) + ((func_800E27CC_program_800B82B0_1() & 0xFFFF & arg3) - temp_s0));
        M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) (M2C_FIELD(arg2, s16 *, 2) + ((func_800E27CC_program_800B82B0_1() & 0xFFFF & arg3) - temp_s0));
        M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) (M2C_FIELD(arg2, s16 *, 4) + ((func_800E27CC_program_800B82B0_1() & 0xFFFF & arg3) - temp_s0));
        temp_s0_2 = temp_v0 + 0x48;
        M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(temp_v0, u16 *, 0) + M2C_FIELD(D_8014BC10_program_800B82B0_1, u16 *, 2));
        M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(temp_v0, u16 *, 2) + M2C_FIELD(D_8014BC10_program_800B82B0_1, u16 *, 6));
        M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(temp_v0, u16 *, 4) + M2C_FIELD(D_8014BC10_program_800B82B0_1, u16 *, 0xA));
        func_800E54D8_program_800B82B0_1(temp_v0, D_8014BC20_program_800B82B0_1, temp_s0_2);
        func_800E4D64_program_800B82B0_1(temp_s0_2, D_8014BC28_program_800B82B0_1);
        temp_s0_3 = temp_v0 + 0x58;
        func_8010B02C_program_800B82B0_1(D_8014BC28_program_800B82B0_1, temp_s0_3);
        temp_a1 = temp_v0 + 8;
        M2C_FIELD(temp_v0, s16 *, 8) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0x200;
        func_800E5B8C_program_800B82B0_1((s32) temp_s0_3, (s32) temp_a1, temp_a1);
        if (func_800E69DC_program_800B82B0_1(temp_v0) == 0) {
            func_800E5CA4_program_800B82B0_1(temp_v0);
            return;
        }
        M2C_FIELD(temp_v0, s32 **, 0x24) = func_800DDC90_program_800B82B0_1((s32) (temp_v0 + 0x10), (s32) temp_s5, 0x200);
        func_800E5DA0_program_800B82B0_1(temp_v0);
    }
}

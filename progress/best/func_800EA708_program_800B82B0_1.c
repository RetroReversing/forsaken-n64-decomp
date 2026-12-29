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
void func_800E5B28_program_800B82B0_1(void *, void *); /* matched callee */
s32 func_800E548C_program_800B82B0_1(s16 *);        /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_8012D350_program_800B82B0_1;
extern u16 D_8012D3CA_program_800B82B0_1;

void func_800EA708_program_800B82B0_1(void *arg0, void *arg1) {
    s16 sp10[3];
    void *temp_v0;

    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 8) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
        sp10[0] = M2C_FIELD(arg0, u16 *, 0) - M2C_FIELD(arg1, u16 *, 0);
        sp10[1] = M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(arg1, u16 *, 2);
        sp10[2] = M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) ((s32) (func_800E548C_program_800B82B0_1(sp10) + 2) / 2);
        M2C_FIELD(temp_v0, s16 *, 0) = (s16) ((s32) ((s16) M2C_FIELD(arg0, u16 *, 0) + (s16) M2C_FIELD(arg1, u16 *, 0)) / 2);
        M2C_FIELD(temp_v0, s16 *, 2) = (s16) ((s32) ((s16) M2C_FIELD(arg0, u16 *, 2) + (s16) M2C_FIELD(arg1, u16 *, 2)) / 2);
        M2C_FIELD(temp_v0, s16 *, 4) = (s16) ((s32) ((s16) M2C_FIELD(arg0, u16 *, 4) + (s16) M2C_FIELD(arg1, u16 *, 4)) / 2);
        func_800E5B28_program_800B82B0_1(arg0 + 0x58, temp_v0 + 0x58);
        M2C_FIELD(temp_v0, s8 *, 0x86) = 0x27;
        M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x89) = 1;
        M2C_FIELD(temp_v0, s8 *, 0x8A) = 1;
        M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) D_8012D3CA_program_800B82B0_1;
        M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
        func_800E5AE0_program_800B82B0_1(&D_8012D350_program_800B82B0_1, temp_v0 + 0x20);
        func_800E5DA0_program_800B82B0_1(temp_v0);
    }
}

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

void func_800E5AE0_program_800B82B0_1();
void func_800E5B28_program_800B82B0_1();
void * func_8010B02C_program_800B82B0_1();
s32 func_800E4D64_program_800B82B0_1();
extern char D_8012D2B4_program_800B82B0_1[];
extern char D_8012D37C_program_800B82B0_1[];
extern char D_8014BC28_program_800B82B0_1[];

void func_800E5F00_program_800B82B0_1(void *arg0, void *arg1, s8 arg2) {
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_v0;
    s32 var_s0;
    void *var_a0;
    void *var_a1;

    temp_v0 = arg2 & 0xFF;
    switch (temp_v0) {
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 0x58;
        M2C_FIELD(arg0, s16 *, 0x82) = 0x280;
        M2C_FIELD(arg0, s8 *, 0x86) = arg2;
block_11:
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        func_800E5B28_program_800B82B0_1(var_a0, var_a1);
        var_s0 = arg2 & 0xFF;
        break;
    case 27:
        M2C_FIELD(arg0, s8 *, 0x86) = 0x1B;
        M2C_FIELD(arg0, s16 *, 0x82) = 0;
block_18:
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
        func_800E5B28_program_800B82B0_1(arg1 + 0x8C, arg0 + 0x58);
        var_s0 = arg2 & 0xFF;
        break;
    default:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 0x58;
        M2C_FIELD(arg0, s8 *, 0x86) = 7;
        var_v0 = 0x280;
block_10:
        M2C_FIELD(arg0, s16 *, 0x82) = var_v0;
        goto block_11;
    case 8:
        M2C_FIELD(arg0, s8 *, 0x86) = 8;
        var_v0_2 = 0x400;
block_17:
        M2C_FIELD(arg0, s16 *, 0x82) = var_v0_2;
        goto block_18;
    case 10:
        M2C_FIELD(arg0, s8 *, 0x86) = 0xA;
        var_v0_2 = 0x280;
        goto block_17;
    case 11:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 0x58;
        M2C_FIELD(arg0, s8 *, 0x86) = 0xB;
        var_v0 = 0x800;
        goto block_10;
    case 12:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 0x58;
        M2C_FIELD(arg0, s8 *, 0x86) = 0xC;
        var_v0 = 0x200;
        goto block_10;
    case 13:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 0x58;
        M2C_FIELD(arg0, s8 *, 0x86) = 0xD;
        var_v0 = 0x100;
        goto block_10;
    case 14:
        M2C_FIELD(arg0, s8 *, 0x86) = 0xE;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x400;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, s16 *, 0x1A) = 0x20;
        M2C_FIELD(arg0, s16 *, 0x1C) = 0;
block_20:
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
        func_800E4D64_program_800B82B0_1(arg0 + 0x48, arg0 + 0x58);
        var_s0 = arg2 & 0xFF;
        break;
    case 16:
        M2C_FIELD(arg0, s8 *, 0x86) = 0x10;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x400;
        M2C_FIELD(arg0, s8 *, 0x89) = 0x1E;
        M2C_FIELD(arg0, s8 *, 0x8A) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
        func_800E4D64_program_800B82B0_1(arg0 + 0x48, D_8014BC28_program_800B82B0_1);
        func_8010B02C_program_800B82B0_1(D_8014BC28_program_800B82B0_1, arg0 + 0x58);
        var_s0 = arg2 & 0xFF;
        break;
    case 17:
        M2C_FIELD(arg0, s8 *, 0x86) = 0x11;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x400;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, s16 *, 0x1A) = 0x10;
        M2C_FIELD(arg0, s16 *, 0x1C) = 0;
        goto block_20;
    case 15:
        M2C_FIELD(arg0, s8 *, 0x86) = 0xF;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x80;
        var_v0_2 = 0x400;
        goto block_17;
    case 28:
        M2C_FIELD(arg0, s8 *, 0x86) = 0x1C;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x80;
        var_v0_2 = 0x40;
        goto block_17;
    case 29:
        M2C_FIELD(arg0, s8 *, 0x86) = 0x1D;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x80;
        M2C_FIELD(arg0, s16 *, 0x1A) = 0x10;
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, s16 *, 0x1C) = 0x20;
        goto block_20;
    }
    func_800E5AE0_program_800B82B0_1((var_s0 * 4) + D_8012D2B4_program_800B82B0_1, arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 **, 0x40) = arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x87) = 0;
    M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *(s32 *)((var_s0 * 2) + D_8012D37C_program_800B82B0_1);
    M2C_FIELD(arg0, u8 *, 0x8B) = (u8) M2C_FIELD(arg1, u8 *, 0xF0);
}

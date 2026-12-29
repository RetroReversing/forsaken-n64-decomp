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

s32 func_800E27CC_program_800B82B0_1();
void func_800E5AE0_program_800B82B0_1();
void func_800E5B28_program_800B82B0_1();
s32 func_800E4850_program_800B82B0_1();
extern f32 D_800B928C_program_800B82B0_1;
extern char D_8012D2B4_program_800B82B0_1[];
extern char D_8012D37C_program_800B82B0_1[];

void func_800E622C_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    s16 var_v0_3;
    s32 var_v0;
    u32 temp_v1;
    u8 var_v0_2;
    void *var_a0;
    void *var_a1;

    temp_v1 = arg2 & 0xFF;
    switch (temp_v1) {
    default:
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        M2C_FIELD(arg0, u8 *, 0x86) = 0U;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s16 *, 0x7E) = 0x19;
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (M2C_FIELD(arg1, u8 *, 0xF0) << 6);
        var_v0 = arg2 & 0xFF;
        if (M2C_FIELD(arg1, u8 *, 0xF0) == 3) {
            M2C_FIELD(arg0, u8 *, 0x21) = 0x80U;
            M2C_FIELD(arg0, u8 *, 0x20) = 0U;
            M2C_FIELD(arg0, s8 *, 0x22) = 0x40;
        } else {
block_11:
            func_800E5AE0_program_800B82B0_1((var_v0 * 4) + D_8012D2B4_program_800B82B0_1, arg0 + 0x20);
        }
block_12:
        func_800E5B28_program_800B82B0_1(arg1 + 0x8C, arg0 + 0x58);
        break;
    case 1:
        M2C_FIELD(arg0, u8 *, 0x86) = 1U;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (M2C_FIELD(arg1, u8 *, 0xF0) * 0x60);
        func_800E5B28_program_800B82B0_1(arg1 + 0x8C, arg0 + 0x58);
        var_a0 = ((arg2 & 0xFF) * 4) + D_8012D2B4_program_800B82B0_1;
        var_a1 = arg0 + 0x20;
block_16:
        func_800E5AE0_program_800B82B0_1(var_a0, var_a1);
        break;
    case 2:
        M2C_FIELD(arg0, u8 *, 0x86) = 2U;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 3;
        M2C_FIELD(arg0, s8 *, 0x8A) = 3;
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, s16 *, 0x1A) = 0;
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (M2C_FIELD(arg1, u8 *, 0xF0) << 6);
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (func_800E27CC_program_800B82B0_1() & 0xFFF);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (0x20 - (func_800E27CC_program_800B82B0_1() & 0x3F));
        func_800E4850_program_800B82B0_1(arg0 + 0x18, arg0 + 0x58);
        var_a0 = ((arg2 & 0xFF) * 4) + D_8012D2B4_program_800B82B0_1;
        var_a1 = arg0 + 0x20;
        goto block_16;
    case 3:
        M2C_FIELD(arg0, u8 *, 0x86) = 3U;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 3;
        M2C_FIELD(arg0, s8 *, 0x8A) = 3;
        M2C_FIELD(arg0, s16 *, 0x1C) = 0;
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (M2C_FIELD(arg1, u16 *, 0xC6) << 5);
        func_800E5B28_program_800B82B0_1(arg1 + 0x8C, arg0 + 0x58);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (s32) ((f32) M2C_FIELD(arg1, u16 *, 0xC6) * D_800B928C_program_800B82B0_1);
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) M2C_FIELD(arg1, u8 *, 0xC7);
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg1, u8 *, 0xC7);
        M2C_FIELD(arg0, s8 *, 0x22) = (s8) (M2C_FIELD(arg1, u8 *, 0xC7) + 0x64);
        break;
    case 4:
        var_a0 = ((arg2 & 0xFF) * 4) + D_8012D2B4_program_800B82B0_1;
        var_v0_2 = 4;
block_14:
        M2C_FIELD(arg0, u8 *, 0x86) = var_v0_2;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        var_a1 = arg0 + 0x20;
        var_v0_3 = M2C_FIELD(arg1, u8 *, 0xF0) * 0x60;
block_15:
        M2C_FIELD(arg0, s16 *, 0x82) = var_v0_3;
        goto block_16;
    case 5:
        var_a0 = ((arg2 & 0xFF) * 4) + D_8012D2B4_program_800B82B0_1;
        M2C_FIELD(arg0, u8 *, 0x86) = 5U;
        var_a1 = arg0 + 0x20;
        var_v0_3 = M2C_FIELD(arg1, u8 *, 0xF0) * 0x50;
        goto block_15;
    case 30:
        M2C_FIELD(arg0, u8 *, 0x86) = 0x1EU;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 2;
        M2C_FIELD(arg0, s8 *, 0x8A) = 2;
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (M2C_FIELD(arg1, u8 *, 0xF0) << 6);
        var_v0 = arg2 & 0xFF;
        if (M2C_FIELD(arg1, u8 *, 0xF0) == 3) {
            M2C_FIELD(arg0, u8 *, 0x20) = 0x80U;
            M2C_FIELD(arg0, u8 *, 0x21) = 0x40U;
            M2C_FIELD(arg0, s8 *, 0x22) = 8;
        } else {
            goto block_11;
        }
        goto block_12;
    case 6:
        var_a0 = ((arg2 & 0xFF) * 4) + D_8012D2B4_program_800B82B0_1;
        var_v0_2 = 6;
        goto block_14;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 **, 0x40) = arg1;
    M2C_FIELD(arg0, s8 *, 0x87) = 0;
    M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + D_8012D37C_program_800B82B0_1);
    M2C_FIELD(arg0, u8 *, 0x8B) = (u8) M2C_FIELD(arg1, u8 *, 0xF0);
}

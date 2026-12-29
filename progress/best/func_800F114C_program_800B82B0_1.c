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
extern s16 gMenuSlotIndex;

void func_800F114C_program_800B82B0_1(void *arg0) {
    s16 var_a2;
    s32 var_a0;
    s8 var_v0;
    u8 temp_v1;

    var_a0 = 0;
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x48);
    var_a2 = 0x200;
    M2C_FIELD(arg0, s32 **, 0x58) = NULL;
    switch (temp_v1) {
    case 0x15:
        var_a0 = 1;
        var_a2 = 0x800;
        M2C_FIELD(arg0, u8 *, 0x20) = 0xFF;
        M2C_FIELD(arg0, s8 *, 0x21) = 0x30;
        var_v0 = 0xA;
block_14:
        M2C_FIELD(arg0, s8 *, 0x22) = var_v0;
        break;
    case 0x1E:
        var_a0 = 1;
        var_a2 = 0x800;
        M2C_FIELD(arg0, s8 *, 0x20) = 0x30;
        M2C_FIELD(arg0, u8 *, 0x21) = 0xFF;
        var_v0 = 0xA;
        goto block_14;
    case 0x5:
    case 0x9:
    case 0x13:
    case 0x1C:
        var_a0 = 1;
        var_a2 = 0x555;
        var_v0 = 0xFF;
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
block_13:
        M2C_FIELD(arg0, s8 *, 0x21) = 0;
        goto block_14;
    case 0x33:
        var_a0 = 1;
        M2C_FIELD(arg0, s8 *, 0x20) = 0xA;
        M2C_FIELD(arg0, u8 *, 0x21) = 0xFF;
        M2C_FIELD(arg0, s8 *, 0x22) = 0xA;
        break;
    case 0x14:
    case 0x21:
        var_a0 = 1;
        M2C_FIELD(arg0, s8 *, 0x21) = 0x40;
        var_v0 = 0x64;
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        goto block_14;
    case 0x18:
        M2C_FIELD(arg0, u8 *, 0x22) = 0xFF;
        M2C_FIELD(arg0, s8 *, 0x20) = 0x20;
        M2C_FIELD(arg0, s8 *, 0x21) = 0;
        var_a0 = 1;
        if (gMenuSlotIndex == 0x19) {
            var_a2 = 0x1000;
            M2C_FIELD(arg0, s8 *, 0x21) = 0x40;
            M2C_FIELD(arg0, u8 *, 0x22) = 0x80;
        }
        break;
    case 0x17:
        var_a0 = 1;
        M2C_FIELD(arg0, u8 *, 0x21) = 0xFF;
        var_v0 = 0x40;
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        goto block_14;
    case 0x1F:
    case 0x23:
        var_a0 = 1;
        M2C_FIELD(arg0, u8 *, 0x20) = 0xFF;
        M2C_FIELD(arg0, u8 *, 0x21) = 0xFF;
        M2C_FIELD(arg0, s8 *, 0x22) = 0;
        break;
    case 0x19:
        var_a0 = 1;
        M2C_FIELD(arg0, u8 *, 0x20) = 0x80;
        var_v0 = 0x20;
        goto block_13;
    case 0x20:
        var_a0 = 1;
        var_v0 = 0x80;
        M2C_FIELD(arg0, u8 *, 0x20) = 0x80;
        goto block_13;
    }
    if (var_a0 != 0) {
        M2C_FIELD(arg0, s32 **, 0x58) = func_800DDC90_program_800B82B0_1((s32) arg0, (s32) (arg0 + 0x20), var_a2);
    }
}

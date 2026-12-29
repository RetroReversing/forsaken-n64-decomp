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

u32 func_800E548C_program_800B82B0_1(s16 *);        /* extern */
M2C_UNK func_800F9388_program_800B82B0_1(void *, M2C_UNK); /* extern */
M2C_UNK func_801069D4_program_800B82B0_1(void *, void *, M2C_UNK); /* extern */
extern void *D_801280B8_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;
extern s32 gPhaseFlags;

void func_800F9700_program_800B82B0_1(void *arg0) {
    s16 sp10[3];
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    u8 temp_v0;
    u8 temp_v0_2;
    void *temp_v1;
    void *var_s0;

    if (((D_801280B8_program_800B82B0_1 == NULL) || (M2C_FIELD(D_801280B8_program_800B82B0_1, s32 *, 0x64) != arg0)) && (sp18 = M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 0x20), sp1A = M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 0x22), var_s0 = D_8014EB2C_program_800B82B0_1, sp1C = M2C_FIELD(arg0, u16 *, 4) + M2C_FIELD(arg0, u16 *, 0x24), (var_s0 != NULL))) {
loop_4:
        if ((var_s0 != arg0) && !(M2C_FIELD(var_s0, u16 *, 0xDC) & 8) && ((D_801280B8_program_800B82B0_1 == NULL) || (M2C_FIELD(D_801280B8_program_800B82B0_1, s32 *, 0x64) != var_s0))) {
            sp10[0] = M2C_FIELD(var_s0, u16 *, 0) - sp18;
            sp10[1] = M2C_FIELD(var_s0, u16 *, 2) - sp1A;
            sp10[2] = M2C_FIELD(var_s0, u16 *, 4) - sp1C;
            if (func_800E548C_program_800B82B0_1(sp10) < (u32) (M2C_FIELD(var_s0, s16 *, 0xF6) + M2C_FIELD(arg0, s16 *, 0xF6))) {
                if (gPhaseFlags & 0x40) {
                    temp_v0 = M2C_FIELD(arg0, u8 *, 0xE0);
                    if ((temp_v0 == 0) || (temp_v0 == 2)) {
                        if (M2C_FIELD(var_s0, u8 *, 0xE0) == 1) {
                            func_800F9388_program_800B82B0_1(arg0, 0x40);
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
                        temp_v0_2 = M2C_FIELD(var_s0, u8 *, 0xE0);
                        if ((temp_v0_2 == 0) || (temp_v0_2 == 2)) {
                            func_800F9388_program_800B82B0_1(var_s0, 0x40);
                        }
                        goto block_19;
                    }
                    goto block_21;
                }
block_19:
                if ((M2C_FIELD(arg0, u8 *, 0xE0) != 1) || !(M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84)), u16 *, 0xC) & 1)) {
block_21:
                    func_801069D4_program_800B82B0_1(arg0, var_s0, 0x200);
                }
                if ((M2C_FIELD(var_s0, u8 *, 0xE0) != 1) || !(M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s0, s16 *, 0xF4) * 0x84)), u16 *, 0xC) & 1)) {
                    func_801069D4_program_800B82B0_1(var_s0, arg0, 0x200);
                }
                if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
                    temp_v1 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84);
                    M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x1C) | 0x20000);
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x168) = (s32) (M2C_FIELD(arg0, s32 *, 0x168) | 0x20000);
                return;
            }
        }
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x134);
        if (var_s0 == NULL) {

        } else {
            goto loop_4;
        }
    }
}

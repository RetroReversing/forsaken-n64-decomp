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

s32 func_800DC80C_program_800B82B0_1();
s32 func_800DCA8C_program_800B82B0_1();
s32 func_800F5CC8_program_800B82B0_1();
s32 func_800F5D08_program_800B82B0_1();
s32 func_800F5D88_program_800B82B0_1();
s32 func_800F5E78_program_800B82B0_1();
s32 func_800F9DA8_program_800B82B0_1();
void *func_80105690_program_800B82B0_1();
extern u16 D_80129FF8_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];
extern s16 D_8014BC20_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s16 gPhase;

void func_800F80B0_program_800B82B0_1(void *arg0) {
    s32 sp1A;
    s32 sp1C;
    u16 sp10;
    u16 sp12;
    u16 sp14;
    u16 sp18;
    u16 sp20;
    u16 sp22;
    u16 sp24;
    u16 sp28;
    u16 sp2A;
    u16 sp2C;
    u16 sp30;
    u16 sp32;
    u16 sp34;
    s16 *var_v0;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_v1_3;
    s32 temp_a1;
    s32 temp_v1_2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_a0_5;
    u16 temp_a1_3;
    u16 temp_a1_4;
    u16 temp_a1_5;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_3;
    void *temp_a1_2;
    void *temp_v0_2;
    void *var_s1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x20);
    sp10 = temp_v0;
    temp_a0 = M2C_FIELD(arg0, u16 *, 0x22);
    sp12 = temp_a0;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x24);
    sp14 = temp_v1;
    if ((temp_v0 != 0) || (temp_a0 != 0) || (temp_v1 != 0)) {
        sp20 = M2C_FIELD(arg0, u16 *, 0);
        sp22 = M2C_FIELD(arg0, u16 *, 2);
        sp24 = M2C_FIELD(arg0, u16 *, 4);
        sp28 = M2C_FIELD(arg0, u16 *, 0);
        sp2A = M2C_FIELD(arg0, u16 *, 2);
        D_80129FF8_program_800B82B0_1 = 0;
        sp32 = sp12;
        sp34 = sp14;
        sp30 = sp10;
        sp2C = M2C_FIELD(arg0, u16 *, 4);
        var_s1 = M2C_FIELD(arg0, s32 **, 0xB0);
loop_4:
        temp_v0_2 = func_80105690_program_800B82B0_1(var_s1, &sp28, &sp30, &sp18);
        if (temp_v0_2 != NULL) {
            var_s1 = M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6);
            temp_v1_2 = sp28 - sp18;
            temp_a0_2 = sp2C;
            temp_a1 = sp2A - sp1A;
            sp28 = sp18;
            sp2A = sp1A;
            sp2C = sp1C;
            sp30 += temp_v1_2;
            temp_v1_3 = D_80129FF8_program_800B82B0_1 + 1;
            D_80129FF8_program_800B82B0_1 = temp_v1_3;
            sp32 += temp_a1;
            sp34 += temp_a0_2 - sp1C;
            if ((s16) temp_v1_3 < 4) {
                goto loop_4;
            }
        }
        temp_a1_2 = M2C_FIELD(arg0, s32 **, 0xB0);
        if (temp_a1_2 != var_s1) {
            func_800F5D08_program_800B82B0_1(arg0, temp_a1_2);
            M2C_FIELD(arg0, s32 **, 0xB0) = var_s1;
            func_800F5CC8_program_800B82B0_1(arg0, var_s1);
        }
        M2C_FIELD(arg0, u16 *, 0) += sp10;
        M2C_FIELD(arg0, u16 *, 2) += sp12;
        M2C_FIELD(arg0, u16 *, 4) += sp14;
        if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
            func_800DC80C_program_800B82B0_1(&sp20, arg0, M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE));
            var_v0 = (s16 *)0x80150000;
        } else if (gMenuSlotIndex == 0xA) {
            if (M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84)), u16 *, 2) != gMenuSlotIndex) {
                var_v0 = (s16 *)0x80150000;
            } else {
                goto block_19;
            }
        } else if (gMenuSlotIndex == 5) {
            if (M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84)), u16 *, 2) != 9) {
                var_v0 = (s16 *)0x80150000;
            } else {
                goto block_19;
            }
        } else {
block_19:
            func_800DCA8C_program_800B82B0_1(&sp20, arg0, M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE));
            var_v0 = &D_8014BC20_program_800B82B0_1;
        }
        temp_a1_3 = M2C_FIELD(arg0, u16 *, 0);
        temp_a0_3 = (u16) M2C_FIELD(var_s1, s16 *, 0x24);
        if (((s16) M2C_FIELD(arg0, u16 *, 0) - M2C_FIELD(var_s1, s16 *, 0x24)) >= 0) {
            var_v1 = temp_a1_3 - temp_a0_3;
        } else {
            var_v1 = temp_a0_3 - temp_a1_3;
        }
        *var_v0 = var_v1;
        temp_a1_4 = M2C_FIELD(arg0, u16 *, 2);
        temp_a0_4 = (u16) M2C_FIELD(var_s1, s16 *, 0x26);
        if (((s16) M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(var_s1, s16 *, 0x26)) >= 0) {
            var_v1_2 = temp_a1_4 - temp_a0_4;
        } else {
            var_v1_2 = temp_a0_4 - temp_a1_4;
        }
        *(s16 *)(D_8014BC20_program_800B82B0_1 + 2) = var_v1_2;
        temp_a1_5 = M2C_FIELD(arg0, u16 *, 4);
        temp_a0_5 = (u16) M2C_FIELD(var_s1, s16 *, 0x28);
        if (((s16) M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(var_s1, s16 *, 0x28)) >= 0) {
            var_v1_3 = temp_a1_5 - temp_a0_5;
        } else {
            var_v1_3 = temp_a0_5 - temp_a1_5;
        }
        *(s16 *)(D_8014BC20_program_800B82B0_1 + 4) = var_v1_3;
        if (((M2C_FIELD(var_s1, s16 *, 0x2C) + 0x200) < *(s16 *)(D_8014BC20_program_800B82B0_1 + 0)) || ((M2C_FIELD(var_s1, s16 *, 0x2E) + 0x200) < *(s16 *)(D_8014BC20_program_800B82B0_1 + 2)) || ((M2C_FIELD(var_s1, s16 *, 0x30) + 0x200) < *(s16 *)(D_8014BC20_program_800B82B0_1 + 4))) {
            func_800F5D08_program_800B82B0_1(arg0, M2C_FIELD(arg0, s32 **, 0xB0));
            func_800F5D88_program_800B82B0_1(arg0);
            if ((gPhase == 1) || (gPhase == 9)) {
                func_800F9DA8_program_800B82B0_1(arg0);
                return;
            }
            func_800F5E78_program_800B82B0_1(arg0);
        }
    }
}

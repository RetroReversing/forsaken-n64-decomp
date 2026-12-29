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
void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void func_800E5BE0_program_800B82B0_1(s32, s32, void *); /* matched callee */
void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
s16 func_800E4A30_program_800B82B0_1(s32, s32);     /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
s16 func_800E52CC_program_800B82B0_1(s32 *, M2C_UNK *); /* extern */
M2C_UNK func_800E5380_program_800B82B0_1(s32 *);    /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
void *func_800E5E54_program_800B82B0_1(void *);     /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, u16 *, void *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B94EC_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8012D2E8_program_800B82B0_1;
extern u16 D_8012D396_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern s32 D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;
extern s16 gPhase;
extern M2C_UNK gSortKeys;

void func_800EE7B8_program_800B82B0_1(void *arg0, void *arg1) {
    u16 sp18[3];
    s32 sp20[3];
    s32 sp30[4];
    M2C_UNK sp40;
    void *sp50;
    s16 sp54;
    s16 sp56;
    f32 temp_fs0;
    s16 var_s1;
    s16 var_v0_2;
    s32 temp_lo;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    u8 temp_v0;
    u8 temp_v1;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v1_2;
    void *var_a0;
    void *var_s1_2;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x89);
    if (temp_v1 != 0) {
        temp_v0 = temp_v1 - D_80129FFE_program_800B82B0_1;
        if ((temp_v0 << 0x10) > 0) {
            M2C_FIELD(arg0, u8 *, 0x89) = temp_v0;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x89) = 0U;
        return;
    }
    if (arg1 == NULL) {
        M2C_FIELD(arg0, u8 *, 0x89) = (u8) M2C_FIELD(arg0, u8 *, 0x8A);
        return;
    }
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = M2C_FIELD(arg1, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2));
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg0, s16 *, 4));
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    sp18[0] = 0;
    sp18[1] = 0;
    sp18[2] = 0x200;
    func_800E5BE0_program_800B82B0_1((s32) (arg0 + 0x58), (s32) sp18, sp20);
    func_8010B24C_program_800B82B0_1(sp20, sp20);
    temp_lo = sp20[0] * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0);
    var_s1 = func_800E4A30_program_800B82B0_1((s32) ((temp_lo + (sp20[1] * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4)) + (sp20[2] * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8))) * 0x10) >> 0x10, temp_lo);
    if (var_s1 >= 0x801) {
        var_s1 -= 0x800;
    }
    func_800E54D8_program_800B82B0_1(arg0, arg1, &sp40);
    sp30[0] = M2C_FIELD(arg0, s32 *, 0x48);
    sp30[1] = M2C_FIELD(arg0, s32 *, 0x4C);
    sp30[2] = M2C_FIELD(arg0, s32 *, 0x50);
    sp50 = arg0 + 0x48;
    sp30[3] = M2C_FIELD(arg0, s32 *, 0x54);
    sp56 = func_800E52CC_program_800B82B0_1(sp30, &sp40);
    if (var_s1 < 0) {
        var_v0 = 0x1000;
        if (-var_s1 >= 0x11) {
            var_v1 = var_s1 << 0x10;
            goto block_16;
        }
    } else {
        var_v0 = 0x1000;
        if (var_s1 >= 0x11) {
            var_v1 = var_s1 << 0x10;
block_16:
            var_v0 = 0x10000 / (s32) (var_v1 >> 0x10);
        }
    }
    sp54 = (s16) var_v0;
    if (var_v0 >= 0x1001) {
        sp54 = 0x1000;
    }
    func_800E5380_program_800B82B0_1(sp30);
    func_800E4D64_program_800B82B0_1(arg0 + 0x48, &D_8014BC28_program_800B82B0_1);
    func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, arg0 + 0x58);
    var_v0_2 = var_s1;
    if (var_v0_2 < 0) {
        var_v0_2 = -var_v0_2;
    }
    if ((var_v0_2 < 0x1F) && ((var_s1_2 = func_800E5D80_program_800B82B0_1(), var_a0 = arg0 + 0x58, (var_s1_2 != NULL)) || (var_s1_2 = func_800E5E54_program_800B82B0_1(var_a0), var_a0 = arg0 + 0x58, (var_s1_2 != NULL)))) {
        temp_s0 = var_s1_2 + 0x58;
        M2C_FIELD(var_s1_2, s8 *, 0x86) = 0xD;
        M2C_FIELD(var_s1_2, s16 *, 0x82) = 0xA0;
        M2C_FIELD(var_s1_2, s8 *, 0x88) = 0;
        M2C_FIELD(var_s1_2, s8 *, 0x89) = 2;
        M2C_FIELD(var_s1_2, s8 *, 0x8A) = 2;
        func_800E5B28_program_800B82B0_1(var_a0, temp_s0);
        func_800E5AE0_program_800B82B0_1(&D_8012D2E8_program_800B82B0_1, var_s1_2 + 0x20);
        M2C_FIELD(var_s1_2, s32 *, 0x24) = 0;
        M2C_FIELD(var_s1_2, s32 *, 0x44) = 0;
        M2C_FIELD(var_s1_2, s8 *, 0x87) = 0;
        M2C_FIELD(var_s1_2, M2C_UNK **, 0x40) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x40);
        M2C_FIELD(var_s1_2, u16 *, 0x7C) = (u16) D_8012D396_program_800B82B0_1;
        M2C_FIELD(var_s1_2, u8 *, 0x8B) = (u8) M2C_FIELD(arg0, u8 *, 0x8B);
        M2C_FIELD(var_s1_2, u8 *, 0x8C) = (u8) M2C_FIELD(arg0, u8 *, 0x8C);
        sp18[1] = 0x60;
        sp18[0] = 0;
        sp18[2] = 0xFF;
        func_800E5B8C_program_800B82B0_1((s32) temp_s0, (s32) sp18, sp18);
        temp_v0_2 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp18, var_s1_2);
        D_801CF508_program_800B82B0_1 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            var_v0_3 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6);
        } else {
            var_v0_3 = M2C_FIELD(arg0, s32 *, 0x28);
        }
        M2C_FIELD(var_s1_2, s32 *, 0x28) = var_v0_3;
        temp_a1 = var_s1_2 + 8;
        M2C_FIELD(var_s1_2, s16 *, 0) = (s16) (sp18[0] + (u16) M2C_FIELD(arg0, s16 *, 0));
        M2C_FIELD(var_s1_2, s16 *, 2) = (s16) (sp18[1] + (u16) M2C_FIELD(arg0, s16 *, 2));
        M2C_FIELD(var_s1_2, s16 *, 8) = 0;
        M2C_FIELD(var_s1_2, s16 *, 0xA) = 0;
        M2C_FIELD(var_s1_2, s16 *, 0xC) = 0x30;
        M2C_FIELD(var_s1_2, s16 *, 4) = (s16) (sp18[2] + (u16) M2C_FIELD(arg0, s16 *, 4));
        func_800E5B8C_program_800B82B0_1((s32) (var_s1_2 + 0x58), (s32) temp_a1, temp_a1);
        if (func_800E69DC_program_800B82B0_1(var_s1_2) == 0) {
            func_800E5CA4_program_800B82B0_1(var_s1_2);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x89) = (u8) M2C_FIELD(arg0, u8 *, 0x8A);
        func_800E5DA0_program_800B82B0_1(var_s1_2);
        if (M2C_FIELD(arg1, u8 *, 0xE0) == 1) {
            temp_v1_2 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg1, s16 *, 0xF4) * 0x84);
            M2C_FIELD(temp_v1_2, M2C_UNK **, 0x40) = arg0;
            M2C_FIELD(temp_v1_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0x20) | 0x4000);
        }
        temp_fs0 = D_800B94EC_program_800B82B0_1;
        sfxStart3D(0x22, &D_8014C5A0_program_800B82B0_1, arg0, 0, temp_fs0);
        if ((gPhase == 1) && (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x40), u8 *, 0xE0) == 0)) {
            M2C_FIELD(&gSortKeys, f32 *, 8) = (f32) (M2C_FIELD(&gSortKeys, f32 *, 8) + temp_fs0);
        }
    }
}

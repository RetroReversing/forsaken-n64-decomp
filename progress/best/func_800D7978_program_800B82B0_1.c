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

u32 guRandom(void); /* matched callee */
M2C_UNK func_800D4850_program_800B82B0_1();         /* extern */
M2C_UNK func_800D57EC_program_800B82B0_1(M2C_UNK *, s32 *, s32); /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80127F30_program_800B82B0_1;
extern u8 D_80127F94_program_800B82B0_1;
extern s32 D_80127F98_program_800B82B0_1;
extern s32 *D_8014B790_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;

void func_800D7978_program_800B82B0_1(void *arg0) {
    s32 temp_hi;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    u32 temp_v0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_8014E520_program_800B82B0_1;
    func_800D4850_program_800B82B0_1();
    var_s2 = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x70) & 0x17)) {
        if (M2C_FIELD(arg0, s32 **, 0x5C) == NULL) {
            M2C_FIELD(arg0, s32 **, 0x5C) = (s32 *) M2C_FIELD(temp_s0, s32 **, 0xBC);
        }
        var_s4 = 2;
        if (D_80127F94_program_800B82B0_1 != 0) {
            D_80127F94_program_800B82B0_1 = 0;
        } else {
            var_s4 = 0x17C;
        }
        var_s1 = 0;
        var_s0 = 1 << 0;
        do {
            if ((var_s4 & var_s0) && (*M2C_FIELD(arg0, s32 **, 0x5C) & var_s0) && (D_80127F98_program_800B82B0_1 != var_s0) && ((var_s2 == 0) || ((guRandom() % 100) < 0x32))) {
                var_s2 = var_s0;
            }
            var_s1 += 1;
            var_s0 = 1 << var_s1;
        } while (var_s1 < 0x20);
        if (var_s2 == 0) {
            D_80127F98_program_800B82B0_1 = 0;
        }
        if ((*D_8014B790_program_800B82B0_1 != 0) && (*M2C_FIELD(arg0, s32 **, 0x5C) & 0x80)) {
            var_s2 = 0x80;
            M2C_FIELD(arg0, s8 *, 0x51) = 2;
        } else {
            temp_v0 = guRandom();
            temp_hi = MULT_HI(temp_v0, 0x88888889);
            M2C_FIELD(arg0, s8 *, 0x51) = 1;
            M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((temp_v0 - ((((s32) (temp_hi + temp_v0) >> 6) - ((s32) temp_v0 >> 0x1F)) * 0x78)) + 0x78);
        }
        func_800D57EC_program_800B82B0_1(&D_80127F30_program_800B82B0_1, M2C_FIELD(arg0, s32 **, 0x5C), var_s2);
        func_800E0778_program_800B82B0_1(arg0, 1, 2);
    }
}

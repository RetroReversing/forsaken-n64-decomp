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

void * func_800DDC90_program_800B82B0_1(s32, s32, s16); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, void *, void *); /* extern */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_8010830C_program_800B82B0_1(M2C_UNK *, s32); /* extern */
M2C_UNK func_8010AFD4_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B304_program_800B82B0_1();         /* extern */
M2C_UNK func_8010B394_program_800B82B0_1();         /* extern */
void *func_8010EDE0_program_800B82B0_1(s32, M2C_UNK, s32); /* extern */
void *func_801107F0_program_800B82B0_1(f32 *, f32 *, s16, s16, s32); /* extern */
extern f32 D_800C5E28_program_800B82B0_1;
extern M2C_UNK D_801375DC_program_800B82B0_1;
extern M2C_UNK D_801375E4_program_800B82B0_1;
extern M2C_UNK D_801375EC_program_800B82B0_1;
extern f32 D_801375F4_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern M2C_UNK D_801ED7F0_program_800B82B0_1;

s32 func_8011ADC4_program_800B82B0_1(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 sp3A;
    s32 sp3E;
    s32 sp42;
    f32 sp18[3];
    f32 sp28[3];
    M2C_UNK sp38;
    M2C_UNK *var_s3;
    M2C_UNK *var_v1;
    s16 temp_fp;
    s16 temp_s2;
    s32 temp_s0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    void *var_s1;

    var_s3 = NULL;
    D_801375F4_program_800B82B0_1 = arg5;
    temp_v0 = func_8010EDE0_program_800B82B0_1(arg1, arg2, arg4);
    temp_s2 = M2C_FIELD(temp_v0, s16 *, 0x12);
    sp18[0] = (f32) M2C_FIELD(temp_v0, s16 *, 0xC);
    sp18[1] = (f32) M2C_FIELD(temp_v0, s16 *, 0xE);
    sp18[2] = (f32) M2C_FIELD(temp_v0, s16 *, 0x10);
    temp_v0_2 = func_8010EDE0_program_800B82B0_1(arg1, arg3, arg4);
    temp_fp = M2C_FIELD(temp_v0_2, s16 *, 0x12);
    sp28[0] = (f32) M2C_FIELD(temp_v0_2, s16 *, 0xC);
    var_a1 = 0;
    sp28[1] = (f32) M2C_FIELD(temp_v0_2, s16 *, 0xE);
    var_v1 = &D_8014C5A0_program_800B82B0_1;
    sp28[2] = (f32) M2C_FIELD(temp_v0_2, s16 *, 0x10);
loop_1:
    if (M2C_FIELD(var_v1, s32 *, 0x744) == 0) {
        var_s3 = var_v1;
        M2C_FIELD(var_s3, s32 *, 0x744) = 8;
        var_s1 = (var_a1 * 0xC4) + &D_801ED7F0_program_800B82B0_1;
    } else {
        var_a1 += 1;
        var_v1 += 0x750;
        if (var_a1 < 4) {
            goto loop_1;
        }
    }
    if (var_s3 == NULL) {
        goto block_6;
    }
    M2C_FIELD(var_s1, s32 *, 0) = (s32) (D_8014B9C4_program_800B82B0_1 + (temp_s2 << 6));
    M2C_FIELD(var_s3, M2C_UNK **, 0x10) = var_s1;
    M2C_FIELD(var_s3, M2C_UNK **, 0x74C) = (void *) (var_s1 + 0x2C);
    M2C_FIELD(var_s1, u16 *, 0x2C) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(var_s1, u16 *, 0x2E) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(var_s1, u16 *, 0x30) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(var_s3, M2C_UNK **, 0) = (void *) (var_s1 + 0x24);
    M2C_FIELD(var_s1, u16 *, 0x24) = (u16) M2C_FIELD(temp_v0, s16 *, 0xC);
    M2C_FIELD(var_s1, u16 *, 0x26) = (u16) M2C_FIELD(temp_v0, s16 *, 0xE);
    M2C_FIELD(var_s1, u16 *, 0x28) = (u16) M2C_FIELD(temp_v0, s16 *, 0x10);
    temp_v0_3 = var_s1 + 0x38;
    M2C_FIELD(var_s3, M2C_UNK **, 4) = temp_v0_3;
    temp_v0_4 = var_s1 + 4;
    M2C_FIELD(var_s3, M2C_UNK **, 8) = temp_v0_4;
    M2C_FIELD(var_s3, M2C_UNK **, 0xC) = temp_v0_4;
    func_800E54D8_program_800B82B0_1(M2C_FIELD(var_s3, M2C_UNK **, 0), M2C_FIELD(var_s3, M2C_UNK **, 0x74C), temp_v0_3);
    func_800E4D64_program_800B82B0_1(M2C_FIELD(var_s3, M2C_UNK **, 4), &D_8014BC28_program_800B82B0_1);
    func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, M2C_FIELD(var_s3, M2C_UNK **, 8));
    func_8010B304_program_800B82B0_1();
    func_8010AFD4_program_800B82B0_1(M2C_FIELD(var_s3, M2C_UNK **, 8));
    func_8010B07C_program_800B82B0_1(&D_801375DC_program_800B82B0_1, &sp38);
    func_8010B24C_program_800B82B0_1(&sp38, &sp38);
    M2C_FIELD(var_s1, u16 *, 0x9C) = sp3A;
    M2C_FIELD(var_s1, u16 *, 0x9E) = sp3E;
    M2C_FIELD(var_s1, u16 *, 0xA0) = sp42;
    func_8010B07C_program_800B82B0_1(&D_801375E4_program_800B82B0_1, &sp38);
    func_8010B24C_program_800B82B0_1(&sp38, &sp38);
    M2C_FIELD(var_s1, u16 *, 0xA4) = sp3A;
    M2C_FIELD(var_s1, u16 *, 0xA6) = sp3E;
    M2C_FIELD(var_s1, u16 *, 0xA8) = sp42;
    func_8010B07C_program_800B82B0_1(&D_801375EC_program_800B82B0_1, &sp38);
    func_8010B24C_program_800B82B0_1(&sp38, &sp38);
    M2C_FIELD(var_s1, u16 *, 0xAC) = sp3A;
    M2C_FIELD(var_s1, u16 *, 0xAE) = sp3E;
    M2C_FIELD(var_s1, u16 *, 0xB0) = sp42;
    func_8010B394_program_800B82B0_1();
    M2C_FIELD(var_s1, s16 *, 0xB8) = 0;
    M2C_FIELD(var_s1, s16 *, 0xB6) = 0;
    M2C_FIELD(var_s1, s16 *, 0xB4) = 0;
    if (temp_s2 == temp_fp) {
        temp_v0_5 = func_801107F0_program_800B82B0_1(sp18, sp28, temp_s2, (s16) arg4, arg1);
        temp_s0 = M2C_FIELD(temp_v0_5, s32 *, 0);
        M2C_FIELD(var_s1, s32 *, 0x8C) = temp_s0;
        M2C_FIELD(var_s1, f32 *, 0x90) = (f32) M2C_FIELD(temp_v0_5, f32 *, 4);
        var_a1_2 = 0;
        M2C_FIELD(var_s1, s32 *, 0x94) = func_800E5A04_program_800B82B0_1(temp_s0 * 4);
        if (temp_s0 > 0) {
            var_v1_2 = 0 * 4;
            do {
                var_a1_2 += 1;
                *(s32 *)(var_v1_2 + M2C_FIELD(var_s1, s32 *, 0x94)) = *(s32 *)(var_v1_2 + M2C_FIELD(temp_v0_5, s32 *, 8));
                var_v1_2 = var_a1_2 * 4;
            } while (var_a1_2 < temp_s0);
        }
        M2C_FIELD(var_s1, f32 *, 0x80) = (f32) M2C_FIELD(temp_v0, s16 *, 0xC);
        M2C_FIELD(var_s1, f32 *, 0x84) = (f32) M2C_FIELD(temp_v0, s16 *, 0xE);
        temp_v1 = var_s3 + 0x20;
        M2C_FIELD(var_s1, s32 *, 0x98) = 0;
        M2C_FIELD(var_s1, f32 *, 0x78) = (f32) D_800C5E28_program_800B82B0_1;
        M2C_FIELD(var_s1, f32 *, 0x88) = (f32) M2C_FIELD(temp_v0, s16 *, 0x10);
        M2C_FIELD(temp_v1, s16 *, 2) = 0x28;
        M2C_FIELD(temp_v1, s16 *, 6) = 0xC8;
        func_8010830C_program_800B82B0_1(var_s3, arg10);
        if (arg6 == 0) {
            M2C_FIELD(var_s1, M2C_UNK **, 0xC0) = NULL;
        } else {
            M2C_FIELD(var_s1, s8 *, 0xBC) = (s8) arg7;
            M2C_FIELD(var_s1, s8 *, 0xBD) = (s8) arg8;
            M2C_FIELD(var_s1, s8 *, 0xBE) = (s8) arg9;
            M2C_FIELD(var_s1, M2C_UNK **, 0xC0) = func_800DDC90_program_800B82B0_1((s32) M2C_FIELD(var_s3, M2C_UNK **, 0), (s32) (var_s1 + 0xBC), 0x200);
        }
        return 1;
    }
block_6:
    return 0;
}

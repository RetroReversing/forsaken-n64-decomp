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
M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
void *func_800D1184_program_800B82B0_1(s32, void *); /* extern */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
void *func_800D83A4_program_800B82B0_1(s32, void *, s32); /* extern */
void *func_800D8484_program_800B82B0_1(s32, void *, void *); /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E2284_program_800B82B0_1(void *);   /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern f32 D_800B8CF0_program_800B82B0_1;
extern f32 D_800B8CF4_program_800B82B0_1;
extern f32 D_800B8CF8_program_800B82B0_1;
extern f32 D_800B8CFC_program_800B82B0_1;
extern f32 D_800B8D00_program_800B82B0_1;
extern f32 D_800B8D04_program_800B82B0_1;
extern f32 D_800B8D08_program_800B82B0_1;
extern f32 D_800B8D0C_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8014ACB0_program_800B82B0_1;
extern f32 D_8014ACB8_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s32 gPhaseFlags;

void func_800D69E0_program_800B82B0_1(void *arg0) {
    s32 sp22;
    s16 sp18[3];
    M2C_UNK sp20;
    M2C_UNK *temp_v0_7;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s5;
    void *temp_v0_3;
    void *temp_v0_4;

    var_s4 = 0;
    temp_s5 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    var_s6 = 0;
    if (!(gPhaseFlags & 0x2000) && ((u16) M2C_FIELD(temp_s0, u16 *, 0xC2) < 0xFA1U)) {
        var_s4 = 1;
        var_s6 = 1;
    }
    func_800D4850_program_800B82B0_1(arg0);
    if (M2C_FIELD(arg0, s16 *, 0x30) < M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0)) {
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
    } else {
        M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x30) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2));
    }
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x5C);
    if (temp_s1 != NULL) {
        func_800D0B60_program_800B82B0_1(temp_s0 + 0x6C, temp_s0, temp_s1 + 0xC);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0));
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
        if ((M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x40000) || ((M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4) < D_800B8CF0_program_800B82B0_1) && (D_800B8CF4_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4)))) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 1);
        }
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (((temp_a0 & 0xC1) == 1) && ((temp_fv1 = M2C_FIELD(arg0, f32 *, 0x24), var_v0 = temp_a0 | 0x80, (D_800B8CF8_program_800B82B0_1 < temp_fv1)) || (var_v0 = temp_a0 | 0x40, (temp_fv1 < D_800B8CFC_program_800B82B0_1)))) {
            M2C_FIELD(arg0, s32 *, 0x1C) = var_v0;
        }
        temp_v0 = M2C_FIELD(temp_s0, s16 *, 0) - M2C_FIELD(temp_s1, s16 *, 0xC);
        temp_v0_2 = M2C_FIELD(temp_s0, s16 *, 4) - M2C_FIELD(temp_s1, s16 *, 0x10);
        if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2)) <= 0xFFFF) {
            if (var_s4 & 0xFF) {
                if (!(M2C_FIELD(temp_s1, u16 *, 4) & 1)) {
                    temp_v0_3 = func_800D8484_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60));
                    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_v0_3;
                    if (temp_v0_3 == NULL) {
                        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = func_800D1184_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1);
                    }
                    M2C_FIELD(arg0, M2C_UNK **, 0x60) = temp_s1;
                } else {
                    func_800D0B60_program_800B82B0_1(temp_s0 + 0x6C, temp_s0, &D_8014E520_program_800B82B0_1);
                    var_s4 = 0;
                    goto block_26;
                }
            } else {
                temp_v0_4 = func_800D83A4_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(&D_8014E520_program_800B82B0_1, s32 *, 0xBC));
                M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_v0_4;
                if (M2C_FIELD(temp_v0_4, u16 *, 4) & 1) {
                    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_s1;
                }
                if (M2C_FIELD(arg0, M2C_UNK **, 0x5C) == temp_s1) {
                    func_800D0B60_program_800B82B0_1(temp_s0 + 0x6C, temp_s0, &D_8014E520_program_800B82B0_1);
block_26:
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0) & 0xC0);
                }
            }
        }
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0x60) = NULL;
        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (void *) M2C_FIELD(temp_s0, M2C_UNK **, 0xBC);
    }
    var_v0_2 = var_s6 & 0xFF;
    if ((M2C_FIELD(temp_s5, s16 *, 0x80) >= 0x1DF) && (var_v0_2 = var_s6 & 0xFF, ((var_s4 & 0xFF) == 0))) {
        sp18[0] = M2C_FIELD(&D_8014E520_program_800B82B0_1, u16 *, 0) - (u16) M2C_FIELD(temp_s0, s16 *, 0);
        sp18[1] = M2C_FIELD(&D_8014E520_program_800B82B0_1, u16 *, 2) - M2C_FIELD(temp_s0, u16 *, 2);
        sp18[2] = M2C_FIELD(&D_8014E520_program_800B82B0_1, u16 *, 4) - (u16) M2C_FIELD(temp_s0, s16 *, 4);
        if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(&D_8014E520_program_800B82B0_1, s32 *, 0xB0)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x51) = 1;
            func_800D0B60_program_800B82B0_1(M2C_FIELD(temp_s5, s32 *, 0x7C) + 0x3C, temp_s0, &D_8014E520_program_800B82B0_1);
            if (D_8014ACB8_program_800B82B0_1 < D_800B8D00_program_800B82B0_1) {
                func_800E0778_program_800B82B0_1(arg0, 0, 4);
            }
        }
    } else if ((var_v0_2 == 0) && ((func_800D0B60_program_800B82B0_1(temp_s0 + 0x6C, temp_s0, &D_8014E520_program_800B82B0_1), (D_800B8D04_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8))) || (D_800B8D08_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4))) && ((guRandom() % 100) >= 0x33) && (M2C_FIELD(arg0, s16 *, 0x30) == 0)) {
        sp18[0] = 0;
        sp18[2] = 0;
        sp18[1] = M2C_FIELD(&D_8014E520_program_800B82B0_1, u16 *, 2) - M2C_FIELD(temp_s0, u16 *, 2);
        func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, sp18, &sp20, 0);
        temp_v0_5 = sp22 - (s16) M2C_FIELD(temp_s0, u16 *, 2);
        M2C_FIELD(arg0, s32 *, 0x54) = temp_v0_5;
        temp_v0_6 = temp_v0_5 + M2C_FIELD(temp_s0, s16 *, 0xF6);
        M2C_FIELD(arg0, s32 *, 0x54) = temp_v0_6;
        if (temp_v0_6 < 0) {
            M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((guRandom() % 60) + 0x78 + ((s16) -sp18[1] >> 2));
            temp_v1 = (guRandom() % (s32) M2C_FIELD(arg0, s32 *, 0x54)) + ((s32) ((u16) M2C_FIELD(temp_s0, s16 *, 0xF6) << 0x10) >> 0x11);
            M2C_FIELD(arg0, s32 *, 0x54) = temp_v1;
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) ((s16) M2C_FIELD(temp_s0, u16 *, 2) - temp_v1);
            M2C_FIELD(arg0, s8 *, 0x51) = 2;
            M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(temp_s0, u16 *, 2);
            func_800E0778_program_800B82B0_1(arg0, 0, 4);
            temp_v0_7 = "@(\0\0=\xcc\xcc\xcd=zC\xfe\0<\0\xb4\0\0\0\0A \0\0\0\0\0\0\0\0\0\0\xc24\0\0\0\0\0\0\0\0\0\0\0\0\0\x04@(\0\0=\xb8Q\xec=zC\xfe\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc1\xa0\0\0B\xb4\0\0\0\0\0\0\0\0\0\0@\0\0\0=\\=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\xc2p\0\0Bp\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@@\0\0=\x85\x1e\xb8=zC\xfe\0\n\0\xfa\0\x06\0\0@\xa0\0\0\0\0\0\0\0\0\0\0\xc1 \0\0B\xa0\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x04\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x01\0<\0\x02\0\0Ap\0\0\xc24\0\0B4\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@(\0\0=\x85\x1e\xb8=zC\xfe\x01@\0d\0\0\0\0@@\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0E\0\0\0\0\0\x01\x05@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x1e\0\x1e\0\0\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0\n\0\x02\0\0A \0\0´\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0@\x80\0\0=\xca\xc0\x83=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\0\x07@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\x01\x06@\0\0\0=\xb8Q\xec=\x8f\\)\0\xc8\0d\0\0\0\0Ap\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0\xc8\0\x04\0\0A\x10\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@\x80\0\0=\x85\x1e\xb8=\x8f\\)\x01\x90\x01\x90\0\x01\0\0A\x90\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0x\0\x02\0\0B4\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x05\x01\xe0\0H\0\0C\xb4\0\0\0\0\0\0\0\0\0\0\xc24";
            M2C_FIELD(temp_v0_7, s16 *, 0x30E) = 0x3C;
            M2C_FIELD(temp_v0_7, f32 *, 0x2F4) = (f32) D_800B8D0C_program_800B82B0_1;
        }
    }
    func_800E2284_program_800B82B0_1(arg0);
}

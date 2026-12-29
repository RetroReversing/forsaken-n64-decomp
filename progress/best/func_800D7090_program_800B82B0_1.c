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

M2C_UNK func_800D0B60_program_800B82B0_1(s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D6520_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E1CE0_program_800B82B0_1(void *);   /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *); /* extern */
extern f32 D_800B8D14_program_800B82B0_1;
extern f32 D_800B8D18_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern s32 D_8014ACB0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800D7090_program_800B82B0_1(void *arg0) {
    s16 sp10[3];
    M2C_UNK *temp_v0_3;
    u16 var_v0;
    u16 var_v0_2;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    if (M2C_FIELD(arg0, s16 *, 0x30) < M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0)) {
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
    } else {
        M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x30) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2));
    }
    func_800D4850_program_800B82B0_1(arg0);
    M2C_FIELD(temp_s2, s32 *, 8) = 0x200;
    func_800D0B60_program_800B82B0_1(temp_s0 + 0x6C, temp_s0, &D_8014E520_program_800B82B0_1);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | (D_8014ACB0_program_800B82B0_1 & 0xC0));
    if (M2C_FIELD(arg0, s16 *, 0x30) > 0) {
        if (M2C_FIELD(arg0, s32 *, 0x54) < M2C_FIELD(temp_s0, s16 *, 2)) {
            sp10[2] = 0;
            sp10[0] = 0;
            if ((M2C_FIELD(temp_s0, s16 *, 2) - 5) >= M2C_FIELD(arg0, s32 *, 0x54)) {
                var_v0 = -5U;
            } else {
                var_v0 = M2C_FIELD(arg0, u16 *, 0x56) - (u16) M2C_FIELD(temp_s0, s16 *, 2);
            }
            sp10[1] = var_v0;
            temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, sp10, &D_8014BC20_program_800B82B0_1);
            D_801CF508_program_800B82B0_1 = temp_v0;
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_s0, s32 *, 0xB0) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6));
            }
            M2C_FIELD(temp_s0, s16 *, 2) = (s16) ((u16) M2C_FIELD(temp_s0, s16 *, 2) + sp10[1]);
        }
        func_800D6520_program_800B82B0_1(arg0);
    } else if (M2C_FIELD(temp_s0, s16 *, 2) < M2C_FIELD(arg0, s16 *, 6)) {
        sp10[2] = 0;
        sp10[0] = 0;
        if ((M2C_FIELD(temp_s0, s16 *, 2) + 5) >= M2C_FIELD(arg0, s32 *, 0x54)) {
            var_v0_2 = 5;
        } else {
            var_v0_2 = M2C_FIELD(arg0, u16 *, 0x56) - (u16) M2C_FIELD(temp_s0, s16 *, 2);
        }
        sp10[1] = var_v0_2;
        temp_v0_2 = func_80105690_program_800B82B0_1(M2C_FIELD(temp_s0, s32 *, 0xB0), temp_s0, sp10, &D_8014BC20_program_800B82B0_1);
        D_801CF508_program_800B82B0_1 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_s0, s32 *, 0xB0) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6));
        }
        M2C_FIELD(temp_s0, s16 *, 2) = (s16) ((u16) M2C_FIELD(temp_s0, s16 *, 2) + sp10[1]);
        func_800D6520_program_800B82B0_1(arg0);
    } else if (M2C_FIELD(arg0, u16 *, 0x70) & 0x17) {
        M2C_FIELD(temp_s2, s32 *, 8) = 0x100;
    } else if (D_800B8D14_program_800B82B0_1 <= (f32) M2C_FIELD(arg0, s16 *, 0x68)) {
        M2C_FIELD(arg0, s16 *, 0x30) = 0x258;
        temp_v0_3 = "@(\0\0=\xcc\xcc\xcd=zC\xfe\0<\0\xb4\0\0\0\0A \0\0\0\0\0\0\0\0\0\0\xc24\0\0\0\0\0\0\0\0\0\0\0\0\0\x04@(\0\0=\xb8Q\xec=zC\xfe\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc1\xa0\0\0B\xb4\0\0\0\0\0\0\0\0\0\0@\0\0\0=\\=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\xc2p\0\0Bp\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@@\0\0=\x85\x1e\xb8=zC\xfe\0\n\0\xfa\0\x06\0\0@\xa0\0\0\0\0\0\0\0\0\0\0\xc1 \0\0B\xa0\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x04\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x01\0<\0\x02\0\0Ap\0\0\xc24\0\0B4\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@(\0\0=\x85\x1e\xb8=zC\xfe\x01@\0d\0\0\0\0@@\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0E\0\0\0\0\0\x01\x05@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x1e\0\x1e\0\0\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0\n\0\x02\0\0A \0\0´\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0@\x80\0\0=\xca\xc0\x83=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\0\x07@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\x01\x06@\0\0\0=\xb8Q\xec=\x8f\\)\0\xc8\0d\0\0\0\0Ap\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0\xc8\0\x04\0\0A\x10\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@\x80\0\0=\x85\x1e\xb8=\x8f\\)\x01\x90\x01\x90\0\x01\0\0A\x90\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0x\0\x02\0\0B4\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x05\x01\xe0\0H\0\0C\xb4\0\0\0\0\0\0\0\0\0\0\xc24";
        M2C_FIELD(arg0, s8 *, 0x51) = 0;
        M2C_FIELD(temp_v0_3, s16 *, 0x30E) = 0x78;
        M2C_FIELD(temp_v0_3, f32 *, 0x2F4) = (f32) D_800B8D18_program_800B82B0_1;
    } else {
        func_800E0778_program_800B82B0_1(arg0, 0, 2);
    }
    func_800E1CE0_program_800B82B0_1(arg0);
}

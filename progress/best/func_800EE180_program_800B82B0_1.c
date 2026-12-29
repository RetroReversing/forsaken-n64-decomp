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

void func_800E5B28_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800C6FF4_program_800B82B0_1(void *, M2C_UNK); /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E6C68_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E73E0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EA708_program_800B82B0_1(void *, u16 *); /* extern */
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EDEE8_program_800B82B0_1();         /* extern */
extern s16 D_8012D3DE_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x1A];
    u8 m20;
    u8 m21;
    u8 m22;
    char pad23[0x5];
    s32 m28;
    char pad2C[0x18];
    s32 m44;
    char pad48[0x3F];
    u8 m87;
    u8 m88;
} Rec_func_800EE180_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x6C];
    u8 m6C;
    u8 m6D;
    u8 m6E;
} Rec_func_800EE180_program_800B82B0_1_D_8012D2B4_program_800B82B0_1;
extern Rec_func_800EE180_program_800B82B0_1_D_8012D2B4_program_800B82B0_1 D_8012D2B4_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x1E];
    s32 m24;
    s32 m28;
    char pad2C[0x50];
    s16 m7C;
    char pad7E[0x8];
    s8 m86;
} Rec_func_800EE180_program_800B82B0_1_temp_v0_2;

void func_800EE180_program_800B82B0_1(void *arg0) {
    u16 sp10;
    u16 sp12;
    u16 sp14;
    u8 temp_v0;
    u8 temp_v1;
    void *temp_v0_2;
    void *var_a0;

    temp_v1 = (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m87);
    if (temp_v1 == 3) {
        func_800EDEE8_program_800B82B0_1();
        var_a0 = arg0 + 0x20;
        goto block_3;
    }
    var_a0 = arg0 + 0x20;
    if (temp_v1 >= 2U) {
block_3:
        func_800C6FF4_program_800B82B0_1(var_a0, 1);
        return;
    }
    if ((((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m44) == 0) {
        func_800E6C68_program_800B82B0_1(arg0);
    } else {
        func_800E73E0_program_800B82B0_1(arg0);
    }
    if ((((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m44) == 0) {
        (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m20) = (u8) D_8012D2B4_program_800B82B0_1.m6C;
        (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m21) = (u8) D_8012D2B4_program_800B82B0_1.m6D;
        (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m22) = (u8) D_8012D2B4_program_800B82B0_1.m6E;
    } else {
        (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m20) = 0xFFU;
        (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m21) = 0U;
        (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m22) = 0U;
    }
    sp10 = (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m0);
    sp12 = (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m2);
    sp14 = (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m4);
    func_800EC770_program_800B82B0_1(arg0);
    if ((((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m87) == 0) {
        func_800EA708_program_800B82B0_1(arg0, &sp10);
    }
    temp_v0 = (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m88);
    (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m88) = (u8) (temp_v0 + 1);
    if (!(temp_v0 & 1)) {
        temp_v0_2 = func_800E5D80_program_800B82B0_1();
        if (temp_v0_2 != NULL) {
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m0) = (u16) (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m0);
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m2) = (u16) (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m2);
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m4) = (u16) (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m4);
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m86) = 0x31;
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m7C) = (s16) (D_8012D3DE_program_800B82B0_1 * 4);
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m24) = 0;
            (((Rec_func_800EE180_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m28) = (s32) (((Rec_func_800EE180_program_800B82B0_1_arg0 *) arg0)->m28);
            func_800E5B28_program_800B82B0_1(arg0 + 0x58, temp_v0_2 + 0x58);
            func_800E5DA0_program_800B82B0_1(temp_v0_2);
        }
    }
}

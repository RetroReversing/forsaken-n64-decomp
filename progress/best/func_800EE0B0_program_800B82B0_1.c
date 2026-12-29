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
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EDEE8_program_800B82B0_1();         /* extern */
extern u16 D_8012D3DE_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x22];
    s32 m28;
    char pad2C[0x5B];
    u8 m87;
    u8 m88;
} Rec_func_800EE0B0_program_800B82B0_1_arg0;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x1E];
    s32 m24;
    s32 m28;
    char pad2C[0x50];
    u16 m7C;
    char pad7E[0x8];
    s8 m86;
} Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2;

void func_800EE0B0_program_800B82B0_1(void *arg0) {
    u8 temp_v0;
    void *temp_v0_2;

    if ((u8) (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m87) >= 2U) {
        func_800EDEE8_program_800B82B0_1();
        func_800C6FF4_program_800B82B0_1(arg0 + 0x20, 1);
        return;
    }
    func_800EC770_program_800B82B0_1(arg0);
    temp_v0 = (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m88);
    (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m88) = (u8) (temp_v0 + 1);
    if (!(temp_v0 & 1)) {
        temp_v0_2 = func_800E5D80_program_800B82B0_1();
        if (temp_v0_2 != NULL) {
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m0) = (u16) (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m0);
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m2) = (u16) (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m2);
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m4) = (u16) (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m4);
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m86) = 0x31;
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m7C) = (u16) D_8012D3DE_program_800B82B0_1;
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m24) = 0;
            (((Rec_func_800EE0B0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m28) = (s32) (((Rec_func_800EE0B0_program_800B82B0_1_arg0 *) arg0)->m28);
            func_800E5B28_program_800B82B0_1(arg0 + 0x58, temp_v0_2 + 0x58);
            func_800E5DA0_program_800B82B0_1(temp_v0_2);
        }
    }
}

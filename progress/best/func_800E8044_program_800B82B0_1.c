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
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, s16 *, void *); /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
s16 func_800FB69C_program_800B82B0_1(void *, void *); /* extern */
extern M2C_UNK D_8012A008_program_800B82B0_1;
extern M2C_UNK D_8012D374_program_800B82B0_1;
extern u16 D_8012D3DC_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800E8044_program_800B82B0_1(void *arg0, void *arg1) {
    s32 unksp19;
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp18;
    s8 temp_v0_5;
    s8 var_s4;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a2;
    u32 temp_s0;
    u32 temp_s0_10;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_s0_4;
    u32 temp_s0_5;
    u32 temp_s0_6;
    u32 temp_s0_8;
    u32 temp_s0_9;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_a0_3;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_a1_3;
    u32 var_a1_4;
    u32 var_a1_5;
    u32 var_a3;
    u32 var_v1;
    u32 var_v1_2;
    u32 var_v1_3;
    void *temp_s0_7;
    void *temp_v0;

    var_s4 = 0;
    sp18 = func_800FB69C_program_800B82B0_1(arg1, arg0);
loop_1:
    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        temp_s0 = guRandom();
        var_a0 = temp_s0;
        temp_v1 = guRandom();
        if ((s32) temp_s0 < 0) {
            var_a0 = temp_s0 + 0xFFF;
        }
        var_a1 = temp_v1;
        if ((s32) temp_v1 < 0) {
            var_a1 = temp_v1 + 0xFFF;
        }
        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) ((temp_s0 - (((s32) var_a0 >> 0xC) << 0xC)) - ((temp_v1 - (((s32) var_a1 >> 0xC) << 0xC)) * 2));
        temp_s0_2 = guRandom();
        var_a0_2 = temp_s0_2;
        temp_v1_2 = guRandom();
        if ((s32) temp_s0_2 < 0) {
            var_a0_2 = temp_s0_2 + 0xFFF;
        }
        var_a1_2 = temp_v1_2;
        if ((s32) temp_v1_2 < 0) {
            var_a1_2 = temp_v1_2 + 0xFFF;
        }
        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) ((temp_s0_2 - (((s32) var_a0_2 >> 0xC) << 0xC)) - ((temp_v1_2 - (((s32) var_a1_2 >> 0xC) << 0xC)) * 2));
        temp_s0_3 = guRandom();
        var_a0_3 = temp_s0_3;
        temp_v1_3 = guRandom();
        if ((s32) temp_s0_3 < 0) {
            var_a0_3 = temp_s0_3 + 0xFFF;
        }
        var_a1_3 = temp_v1_3;
        if ((s32) temp_v1_3 < 0) {
            var_a1_3 = temp_v1_3 + 0xFFF;
        }
        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) ((temp_s0_3 - (((s32) var_a0_3 >> 0xC) << 0xC)) - ((temp_v1_3 - (((s32) var_a1_3 >> 0xC) << 0xC)) * 2));
        temp_s0_4 = guRandom();
        M2C_FIELD(temp_v0, s16 *, 8) = (s16) (((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * ((temp_s0_4 % 10) + 5)) >> 0xC) + ((s32) ((&D_8012A008_program_800B82B0_1)[M2C_FIELD(arg1, s16 *, 0xE) * 2] * ((guRandom() % 20) + 0xA)) >> 0xC));
        temp_s0_5 = guRandom();
        M2C_FIELD(temp_v0, s16 *, 0xA) = (s16) (((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * ((temp_s0_5 % 10) + 5)) >> 0xC) + ((s32) (M2C_FIELD(((M2C_FIELD(arg1, s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), s16 *, 2) * ((guRandom() % 20) + 0xA)) >> 0xC));
        temp_s0_6 = guRandom();
        M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) (((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * ((temp_s0_6 % 10) + 5)) >> 0xC) + ((s32) (M2C_FIELD(((M2C_FIELD(arg1, s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), s16 *, 4) * ((guRandom() % 20) + 0xA)) >> 0xC));
        func_800E5B04_program_800B82B0_1(arg0, temp_v0);
        temp_s0_7 = temp_v0 + 0x48;
        sp10 = M2C_FIELD(temp_v0, u16 *, 0) + (M2C_FIELD(temp_v0, s16 *, 8) << 5);
        sp12 = M2C_FIELD(temp_v0, u16 *, 2) + (M2C_FIELD(temp_v0, s16 *, 0xA) << 5);
        sp14 = M2C_FIELD(temp_v0, u16 *, 4) + (M2C_FIELD(temp_v0, s16 *, 0xC) << 5);
        func_800E54D8_program_800B82B0_1(temp_v0, &sp10, temp_s0_7);
        func_800E4D64_program_800B82B0_1(temp_s0_7, &D_8014BC28_program_800B82B0_1);
        func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, temp_v0 + 0x58);
        M2C_FIELD(temp_v0, s8 *, 0x86) = 0x30;
        M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x88) = var_s4;
        M2C_FIELD(temp_v0, s8 *, 0x89) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x8A) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x80) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) D_8012D3DC_program_800B82B0_1;
        temp_s0_8 = guRandom();
        var_v1 = temp_s0_8;
        temp_a0 = guRandom();
        if ((s32) temp_s0_8 < 0) {
            var_v1 = temp_s0_8 + 0x1FF;
        }
        var_a1_4 = temp_a0;
        temp_v0_2 = temp_s0_8 - (((s32) var_v1 >> 9) << 9);
        if ((s32) temp_a0 < 0) {
            var_a1_4 = temp_a0 + 0x1FF;
        }
        M2C_FIELD(temp_v0, s16 *, 0x18) = (s16) (((s32) (temp_v0_2 + (temp_v0_2 >> 0x1F)) >> 1) - (temp_a0 - (((s32) var_a1_4 >> 9) << 9)));
        temp_s0_9 = guRandom();
        var_v1_2 = temp_s0_9;
        temp_a0_2 = guRandom();
        if ((s32) temp_s0_9 < 0) {
            var_v1_2 = temp_s0_9 + 0x1FF;
        }
        var_a1_5 = temp_a0_2;
        temp_v0_3 = temp_s0_9 - (((s32) var_v1_2 >> 9) << 9);
        if ((s32) temp_a0_2 < 0) {
            var_a1_5 = temp_a0_2 + 0x1FF;
        }
        M2C_FIELD(temp_v0, s16 *, 0x1A) = (s16) (((s32) (temp_v0_3 + (temp_v0_3 >> 0x1F)) >> 1) - (temp_a0_2 - (((s32) var_a1_5 >> 9) << 9)));
        temp_s0_10 = guRandom();
        var_v1_3 = temp_s0_10;
        temp_a2 = guRandom();
        if ((s32) temp_s0_10 < 0) {
            var_v1_3 = temp_s0_10 + 0x1FF;
        }
        var_a3 = temp_a2;
        temp_v0_4 = temp_s0_10 - (((s32) var_v1_3 >> 9) << 9);
        if ((s32) temp_a2 < 0) {
            var_a3 = temp_a2 + 0x1FF;
        }
        M2C_FIELD(temp_v0, s16 *, 0x1C) = (s16) (((s32) (temp_v0_4 + (temp_v0_4 >> 0x1F)) >> 1) - (temp_a2 - (((s32) var_a3 >> 9) << 9)));
        func_800E5AE0_program_800B82B0_1(&D_8012D374_program_800B82B0_1, temp_v0 + 0x20);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_v0, u8 *, 0x8C) = unksp19;
        if (func_800E69DC_program_800B82B0_1(temp_v0) == 0) {
            func_800E5CA4_program_800B82B0_1(temp_v0);
            return;
        }
        func_800E5DA0_program_800B82B0_1(temp_v0);
        temp_v0_5 = var_s4 + 1;
        var_s4 = temp_v0_5;
        if ((s16) temp_v0_5 >= 6) {

        } else {
            goto loop_1;
        }
    }
}

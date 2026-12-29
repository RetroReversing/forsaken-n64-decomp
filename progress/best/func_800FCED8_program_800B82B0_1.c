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

void guTranslateF(void *, f32, f32, f32); /* matched callee */
s32 func_800E33F4_program_800B82B0_1(M2C_UNK, M2C_UNK *); /* extern */
s32 func_80108B6C_program_800B82B0_1();             /* extern */
M2C_UNK func_80108BC4_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_80108D8C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(void *, s16 *, M2C_UNK *); /* extern */
M2C_UNK func_8010B304_program_800B82B0_1();         /* extern */
M2C_UNK func_8010B394_program_800B82B0_1();         /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
extern M2C_UNK D_800BA0C4_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListPtr;

void func_800FCED8_program_800B82B0_1(void *arg0) {
    void *_cur1;
    s16 sp10;
    s16 sp12;
    s16 sp14;
    M2C_UNK sp18;
    M2C_UNK sp58;
    s32 spD8;
    s32 spDC;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s6;
    void *temp_a0;
    void *temp_v1_3;
    void *var_s4;

    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_800BA0C4_program_800B82B0_1, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_800BA0C4_program_800B82B0_1, M2C_UNK *, 4));
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x102);
    spDC = func_800E33F4_program_800B82B0_1(0x10, &D_800BA0C4_program_800B82B0_1);
    if (temp_v1 != 0) {
        var_s3 = 0;
        var_s6 = 0;
        var_s4 = arg0;
        spD8 = 0x1000 / temp_v1;
        do {
            if (M2C_FIELD(var_s4, s16 *, 0x104) == 0) {
                var_s6 += 1;
            } else {
                sp10 = (s16) ((s32) (*(s32 *)((((var_s3 + M2C_FIELD(arg0, s16 *, 0x100) + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1) * 9) >> 8);
                temp_v1_2 = *(s16 *)((((var_s3 + M2C_FIELD(arg0, s16 *, 0x100)) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
                sp14 = 0;
                var_s3 += spD8;
                sp12 = (s16) ((s32) (temp_v1_2 * 9) >> 8);
                func_8010B304_program_800B82B0_1();
                func_8010B144_program_800B82B0_1(arg0 + 0x8C, &sp10, &D_8014BC10_program_800B82B0_1);
                var_s6 += 1;
                func_8010B394_program_800B82B0_1();
                func_80108BC4_program_800B82B0_1(arg0 + 0x6C, &sp18);
                guTranslateF(&sp58, (f32) (M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0)), (f32) (M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4)), (f32) (M2C_FIELD(arg0, s16 *, 4) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8)));
                func_80108D8C_program_800B82B0_1(&sp18, &sp58, &sp18);
                temp_v0 = func_80108B6C_program_800B82B0_1();
                guMtxF2L(&sp18, temp_v0);
                gRawWords(gDisplayListPtr++, 0x01040040, temp_v0);
                gRawWords(gDisplayListPtr++, 0x06000000, spDC);
                gRawWords(gDisplayListPtr++, 0xBD000000, 0);
            }
            var_s4 += 2;
        } while (var_s6 < 4);
    }
}

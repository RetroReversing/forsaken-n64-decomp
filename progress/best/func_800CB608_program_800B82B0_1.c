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

s32 func_80108B6C_program_800B82B0_1();             /* extern */
M2C_UNK func_80108CA8_program_800B82B0_1(s32, M2C_UNK *); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListPtr;

void func_800CB608_program_800B82B0_1(void *arg0, s32 arg1) {
    void *_cur1;
    M2C_UNK sp10;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    void *temp_v1;
    void *var_s1;
    void *var_s2;

    var_s4 = arg1;
    var_s3 = 0;
    if (M2C_FIELD(arg0, s16 *, 0) > 0) {
        var_s2 = M2C_FIELD(arg0, s32 *, 0x18) + 2;
        var_s1 = arg1 + 0x6C;
        do {
            if ((M2C_FIELD(var_s2, s16 *, 8) == 0) && (M2C_FIELD(var_s1, s16 *, 0xC) != -1)) {
                func_80108CA8_program_800B82B0_1(var_s4 + 0x40, &sp10);
                sp40 = (f32) M2C_FIELD(var_s1, s16 *, -4);
                sp44 = (f32) M2C_FIELD(var_s1, s16 *, -2);
                sp48 = (f32) M2C_FIELD(var_s1, s16 *, 0);
                temp_v0 = func_80108B6C_program_800B82B0_1();
                guMtxF2L(&sp10, temp_v0);
                gRawWords(gDisplayListPtr++, 0x01040040, temp_v0);
                gRawWords(gDisplayListPtr++, 0x06000000, *(s32 *)((M2C_FIELD(var_s2, s16 *, 0) * 4) + M2C_FIELD(arg0, s32 *, 0x38)));
            }
            var_s3 += 1;
            var_s1 += 0x80;
            var_s4 += 0x80;
            var_s2 += 0x18;
        } while (var_s3 < M2C_FIELD(arg0, s16 *, 0));
    }
}

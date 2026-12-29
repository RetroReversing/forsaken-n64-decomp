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

typedef long	Mtx_t[4][4];
typedef union {
    Mtx_t		m;
    long long int	force_structure_alignment;
} Mtx;
extern s32 D_8014EB20_program_800B82B0_1;
void func_80109000_program_800B82B0_1(void *arg0, f32 arg1, f32 arg2, f32 arg3);
void guMtxF2L(float src[4][4], Mtx *mtx);
M2C_UNK func_800C7930_program_800B82B0_1(M2C_UNK, Mtx *, M2C_UNK *, u8, s32); /* extern */
Mtx *func_80108B6C_program_800B82B0_1();            /* extern */
M2C_UNK func_80108CA8_program_800B82B0_1(void *, f32 (*)[4]); /* extern */
extern f32 D_800BA0AC_program_800B82B0_1;
extern f32 D_800BA0B0_program_800B82B0_1;
extern f32 D_800BA0B4_program_800B82B0_1;
extern f32 D_800BA0B8_program_800B82B0_1;
extern f32 D_800BA0BC_program_800B82B0_1;
extern f32 D_800BA0C0_program_800B82B0_1;
extern M2C_UNK D_8012DC80_program_800B82B0_1;

void func_800FCCC4_program_800B82B0_1(void *arg0) {
    s32 sp20[16];
    f32 sp50;
    f32 sp54;
    f32 sp58;
    Mtx *temp_v0;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 var_fs0;
    f32 var_fs1;
    s16 var_s4;
    s16 var_v0;
    s32 var_s2;
    u8 temp_a3;
    void *var_s0;

    var_s2 = D_8014EB20_program_800B82B0_1;
    temp_fs4 = D_800BA0AC_program_800B82B0_1;
    temp_fs3 = D_800BA0B0_program_800B82B0_1;
    temp_fs2 = D_800BA0B4_program_800B82B0_1;
    var_s4 = 0;
    var_s0 = var_s2 + 8;
    do {
        var_v0 = var_s4 + 1;
        if (M2C_FIELD(var_s0, s32 *, 4) == arg0) {
            var_fs0 = (f32) (M2C_FIELD(var_s0, s16 *, -4) - *(s32 *)var_s2);
            if (temp_fs4 < var_fs0) {
                var_fs0 = temp_fs4;
            } else if (var_fs0 < temp_fs3) {
                var_fs0 = temp_fs3;
            }
            temp_fs0 = var_fs0 * D_800BA0B8_program_800B82B0_1;
            if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
                var_fs1 = (f32) M2C_FIELD(arg0, s16 *, 0xF6) * D_800BA0BC_program_800B82B0_1;
            } else {
                var_fs1 = D_800BA0C0_program_800B82B0_1;
            }
            func_80108CA8_program_800B82B0_1(var_s2 + 0x30, (f32 (*)[4]) &sp20[0]);
            sp50 = (f32) M2C_FIELD(arg0, s16 *, 0);
            sp54 = (f32) M2C_FIELD(arg0, s16 *, 2);
            sp58 = (f32) M2C_FIELD(arg0, s16 *, 4);
            func_80109000_program_800B82B0_1(&sp20[0], var_fs1, var_fs1, var_fs1);
            temp_v0 = func_80108B6C_program_800B82B0_1();
            guMtxF2L((f32 (*)[4]) &sp20[0], temp_v0);
            temp_a3 = M2C_FIELD(var_s0, u8 *, -2);
            if (!(temp_fs2 <= temp_fs0)) {
                func_800C7930_program_800B82B0_1(0, temp_v0, &D_8012DC80_program_800B82B0_1, temp_a3, (s32) temp_fs0 & 0xFF);
            } else {
                func_800C7930_program_800B82B0_1(0, temp_v0, &D_8012DC80_program_800B82B0_1, temp_a3, ((s32) (temp_fs0 - temp_fs2) | 0x80000000) & 0xFF);
            }
            var_v0 = var_s4 + 1;
        }
        var_s4 = var_v0;
        var_s0 += 0x50;
        var_s2 += 0x50;
    } while (var_v0 < 0x40);
}

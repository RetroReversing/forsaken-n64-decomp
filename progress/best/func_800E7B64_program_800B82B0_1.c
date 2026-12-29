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
void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
void *func_800E5E54_program_800B82B0_1(void *);     /* extern */
M2C_UNK func_800E622C_program_800B82B0_1(void *, void *, M2C_UNK); /* extern */
M2C_UNK func_800E6668_program_800B82B0_1(void *, void *, s16 *); /* extern */
M2C_UNK func_800E671C_program_800B82B0_1(void *, void *); /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800F32BC_program_800B82B0_1(M2C_UNK);  /* extern */
s8 func_800FB69C_program_800B82B0_1(s32, void *);   /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B9340_program_800B82B0_1;
extern f32 D_800B9344_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s16 gPhase;
extern M2C_UNK gSortKeys;

s32 func_800E7B64_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s16 temp_v1;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    void *var_a0;
    void *var_s0;
    void *var_s1;

    var_s3 = 0;
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x102);
    var_s4 = 0;
    if (temp_v1 != 0) {
        var_s5 = 0x1000 / temp_v1;
    } else {
        var_s5 = 0x400;
    }
    var_s1 = arg0;
loop_5:
    if (M2C_FIELD(var_s1, s16 *, 0x104) != 0) {
        sp18[0] = (s16) ((s32) (*(s32 *)((((var_s3 + M2C_FIELD(arg0, s16 *, 0x100) + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1) * 9) >> 8);
        sp18[2] = 0;
        sp18[1] = (s16) ((s32) (*(s32 *)((((var_s3 + M2C_FIELD(arg0, s16 *, 0x100)) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1) * 9) >> 8);
        var_s0 = func_800E5D80_program_800B82B0_1();
        var_a0 = var_s0;
        if ((var_s0 != NULL) || (var_s0 = func_800E5E54_program_800B82B0_1(var_a0), var_a0 = var_s0, (var_s0 != NULL))) {
            func_800E622C_program_800B82B0_1(var_a0, arg0, 0x1E);
            func_800E6668_program_800B82B0_1(var_s0, arg0, sp18);
            func_800E671C_program_800B82B0_1(var_s0, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s0) != 0) {
                if (var_s1 == arg0) {
                    M2C_FIELD(var_s0, M2C_UNK **, 0x24) = func_800DDC90_program_800B82B0_1((s32) var_s0, (s32) (var_s0 + 0x20), 0x400);
                }
                func_800E5DA0_program_800B82B0_1(var_s0);
                if (gPhase == 1) {
                    M2C_FIELD(&gSortKeys, f32 *, 8) = (f32) (M2C_FIELD(&gSortKeys, f32 *, 8) + D_800B9340_program_800B82B0_1);
                }
                var_s4 = 1;
                if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                    M2C_FIELD(var_s1, s16 *, 0x104) = (s16) ((u16) M2C_FIELD(var_s1, s16 *, 0x104) - 1);
                    func_800F32BC_program_800B82B0_1(0x22);
                    if (M2C_FIELD(var_s1, s16 *, 0x104) == 0) {
                        M2C_FIELD(arg0, s16 *, 0x102) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x102) - 1);
                    }
                }
                var_s3 += var_s5;
                goto block_17;
            }
            func_800E5CA4_program_800B82B0_1(var_s0);
            return var_s4;
        }
        goto block_22;
    }
block_17:
    var_s1 += 2;
    if ((s32) var_s1 >= (s32) (arg0 + 8)) {
        if (var_s4 != 0) {
            sfxStart3D(0x27, &D_8014C5A0_program_800B82B0_1, var_s0, 0, D_800B9344_program_800B82B0_1);
        }
        var_v0 = var_s4;
        if (var_s0 != NULL) {
            M2C_FIELD(var_s0, s8 *, 0x8C) = func_800FB69C_program_800B82B0_1(M2C_FIELD(var_s0, s32 *, 0x28), var_s0);
block_22:
            var_v0 = var_s4;
        }
        return var_v0;
    }
    goto loop_5;
}

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osMotorInit(M2C_UNK *, M2C_UNK *, s32);       /* extern */
extern s32 D_800287BC;
extern M2C_UNK D_8008E600;
extern M2C_UNK D_8008E708;
extern M2C_UNK D_8008EBA0;
extern M2C_UNK D_8008ED40;

void func_8000B5D0(void) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s2;
    M2C_UNK *var_s3;
    s32 var_s1;
    s8 var_v0;

    var_s1 = 0;
    var_s0 = &D_8008ED40;
    var_s3 = &D_8008EBA0;
    var_s2 = &D_8008E708;
    __repair_rows: {
        s8 var_v0_c;
        if (!(M2C_FIELD(var_s2, u8 *, 3) & 8)) {
            if (osMotorInit(&D_8008E600, var_s3, var_s1) == 0) {
            M2C_FIELD(var_s0, u8 *, 0) = 1U;
        }
        } else {
            M2C_FIELD(var_s0, u8 *, 0) = 0U;
        }
        var_v0 = 0x16;
        if (M2C_FIELD(var_s0, u8 *, 0) == 0) { M2C_FIELD(var_s0, s8 *, 1) = (s8) (0x17); } else { M2C_FIELD(var_s0, s8 *, 1) = (s8) (var_v0); }
        (s8 *)var_s0 += 2;
        var_s3 += 26;
        var_s1 += 1;
        var_s2 += 1;
    }
if (var_s1 < 4) goto __repair_rows;
    D_800287BC = -1;
}

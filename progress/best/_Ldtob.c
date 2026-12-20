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

M2C_UNK func_80020970(s32 *, s32, M2C_UNK);         /* extern */
s16 _Ldunscale(s16 *, void *);                   /* extern */
M2C_UNK _Genld(void *, s32, u8 *, s16, s32); /* extern */
extern f64 D_80001B50;
extern M2C_UNK D_80001B98;
extern M2C_UNK D_80001B9C;
extern f64 D_80001BA0;
extern f64 D_80001BA8;

void _Ldtob(void *arg0, s32 arg1) {
    union {
        unsigned char bytes[48];
        struct { u8 value; } view_sp18;
        struct { unsigned char pad[1]; u8 value; } view_sp19;
        struct { unsigned char pad[32]; s16 value; } view_sp38;
        struct { unsigned char pad[40]; s32 value; } view_sp40;
        struct { unsigned char pad[44]; s32 value; } view_sp44;
    } m2c_initial_frame;

            
            
             
             
    M2C_UNK *var_a2;
    f64 *var_a0;
    f64 *var_a0_2;
    f64 temp_fs1;
    f64 var_fs0;
    f64 var_fv1;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 var_a3;
    s16 var_s2_2;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 *temp_v1_2;
    u8 *var_a0_3;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 *var_s1_3;
    void *temp_a3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_s1 = &m2c_initial_frame.view_sp18.value;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_fs0 = M2C_FIELD(arg0, f64 *, 0);
    if (temp_v0 >= 0) {
        goto block_2;
    }
    var_v0 = 6;
    goto block_4;
block_2:
    if (temp_v0 != 0) {
        goto block_5;
    }
    temp_v0_2 = arg1 & 0xFF;
    var_v0 = 1;
    if (((temp_v0_2 == 0x67) | (temp_v0_2 == 0x47)) == 0) {
        goto block_5;
    }
block_4:
    M2C_FIELD(arg0, s32 *, 0x24) = var_v0;
block_5:
    temp_v0_3 = _Ldunscale(&m2c_initial_frame.view_sp38.value, arg0);
    if (temp_v0_3 <= 0) {
        goto block_9;
    }
    var_a2 = &D_80001B9C;
    temp_a3 = M2C_FIELD(arg0, void **, 8);
    if (temp_v0_3 != 2) {
        goto block_8;
    }
    var_a2 = &D_80001B98;
block_8:
    M2C_FIELD(arg0, s32 *, 0x14) = 3;
    M2C_FIELD(temp_a3, s8 *, 0) = (s8) M2C_FIELD(var_a2, s8 *, 0);
    M2C_FIELD(temp_a3, s8 *, 1) = (s8) M2C_FIELD(var_a2, s8 *, 1);
    M2C_FIELD(temp_a3, s8 *, 2) = (s8) M2C_FIELD(var_a2, s8 *, 2);
    return;
block_9:
    var_a3 = 0;
    if (temp_v0_3 != 0) {
        goto block_11;
    }
    m2c_initial_frame.view_sp38.value = 0;
    goto block_65;
block_11:
    if (!(var_fs0 < 0.0)) {
        goto block_13;
    }
    var_fs0 = -var_fs0;
block_13:
    temp_v1 = ((m2c_initial_frame.view_sp38.value * 0x7597) / 100000) - 4;
    m2c_initial_frame.view_sp38.value = temp_v1;
    if (temp_v1 >= 0) {
        goto block_20;
    }
    var_v1 = (-temp_v1 + 3) & ~3;
    m2c_initial_frame.view_sp38.value = -var_v1;
    if (var_v1 <= 0) {
        goto block_27;
    }
    var_a0 = &D_80001B50;
loop_16:
    var_v1 = (s16) (var_v1 >> 1);
    if (!(var_v1 & 1)) {
        goto block_18;
    }
    var_fs0 *= *var_a0;
block_18:
    var_a0 += 8;
    if (var_v1 > 0) {
        goto loop_16;
    }
    goto block_27;
block_20:
    if (temp_v1 <= 0) {
        goto block_27;
    }
    var_fv1 = D_80001BA0;
    temp_v0_4 = temp_v1 & ~3;
    var_v1_2 = temp_v0_4;
    m2c_initial_frame.view_sp38.value = temp_v0_4;
    if (var_v1_2 <= 0) {
        goto block_26;
    }
    var_a0_2 = &D_80001B50;
loop_23:
    var_v1_2 = (s16) (var_v1_2 >> 1);
    if (!(var_v1_2 & 1)) {
        goto block_25;
    }
    var_fv1 *= *var_a0_2;
block_25:
    var_a0_2 += 8;
    if (var_v1_2 > 0) {
        goto loop_23;
    }
block_26:
    var_fs0 /= var_fv1;
block_27:
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_s2 = temp_a0 + 6;
    if ((arg1 & 0xFF) != 0x66) {
        goto block_29;
    }
    var_s2 = temp_a0 + 0xA + m2c_initial_frame.view_sp38.value;
block_29:
    if (var_s2 < 0x14) {
        goto block_31;
    }
    var_s2 = 0x13;
block_31:
    *var_s1 = 0x30;
    var_s1_2 = var_s1 + 1;
    temp_fs1 = D_80001BA8;
loop_32:
    var_v1_3 = 1;
    if (var_fs0 > 0.0) {
        goto block_34;
    }
    var_v1_3 = 0;
block_34:
    var_s2 -= 8;
    if (!((var_s2 > 0) & var_v1_3)) {
        goto block_48;
    }
    var_a1 = (s32) var_fs0;
    var_s1_3 = var_s1_2 + 8;
    if (var_s2 <= 0) {
        goto block_37;
    }
    var_fs0 = (var_fs0 - (f64) var_a1) * temp_fs1;
block_37:
    var_s0 = 8;
    if (var_a1 <= 0) {
        goto block_43;
    }
    var_s0 = 7;
loop_39:
    if (var_s0 < 0) {
        goto block_43;
    }
    func_80020970(&m2c_initial_frame.view_sp40.value, var_a1, 0xA);
    var_s1_3 -= 1;
    *var_s1_3 = m2c_initial_frame.view_sp44.value + 0x30;
    var_a1 = m2c_initial_frame.view_sp40.value;
    var_s0 -= 1;
    if (var_a1 > 0) {
        goto loop_39;
    }
    goto block_44;
block_42:
    *var_s1_3 = 0x30;
block_43:
    var_s0 -= 1;
block_44:
    if (var_s0 < 0) {
        goto block_46;
    }
    var_s1_3 -= 1;
    goto block_42;
block_46:
    var_s1_2 = var_s1_3 + 8;
    goto loop_32;
block_48:
    var_s2_2 = (var_s1_2 - 1) - &m2c_initial_frame.view_sp18.value;
    m2c_initial_frame.view_sp38.value = (u16) m2c_initial_frame.view_sp38.value + 7;
    var_s1 = &m2c_initial_frame.view_sp19.value;
    if (m2c_initial_frame.view_sp19.value != 0x30) {
        goto block_51;
    }
loop_50:
    var_s1 += 1;
    m2c_initial_frame.view_sp38.value = (u16) m2c_initial_frame.view_sp38.value - 1;
    var_s2_2 -= 1;
    if (*var_s1 == 0x30) {
        goto loop_50;
    }
block_51:
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_a0_2 = arg1 & 0xFF;
    if (temp_a0_2 != 0x66) {
        goto block_53;
    }
    var_a3 = temp_a1 + 1 + m2c_initial_frame.view_sp38.value;
    goto block_54;
block_53:
    var_a3 = temp_a1 + ((temp_a0_2 == 0x65) | (temp_a0_2 == 0x45));
block_54:
    if (var_s2_2 >= var_a3) {
        goto block_56;
    }
    var_a3 = var_s2_2;
block_56:
    if (var_a3 <= 0) {
        goto block_65;
    }
    var_v1_4 = 0x30;
    if (var_a3 >= var_s2_2) {
        goto block_59;
    }
    var_v1_4 = (-((u8) M2C_FIELD(&var_s1[var_a3], u8 *, 0) >= 0x35U) & 0x39) | 0x30;
block_59:
    var_a1_2 = var_a3 - 1;
    var_a0_3 = &M2C_FIELD(&var_s1[var_a3], u8 *, -1);
    temp_a2 = var_v1_4 & 0xFF;
    if (M2C_FIELD(&var_s1[var_a3], u8 *, -1) != temp_a2) {
        goto block_61;
    }
loop_60:
    var_a0_3 -= 1;
    var_a3 -= 1;
    var_a1_2 -= 1;
    if (*var_a0_3 == temp_a2) {
        goto loop_60;
    }
block_61:
    temp_v1_2 = &var_s1[var_a1_2];
    if ((var_v1_4 & 0xFF) != 0x39) {
        goto block_63;
    }
    *temp_v1_2 += 1;
block_63:
    if (var_a1_2 >= 0) {
        goto block_66;
    }
    var_s1 -= 1;
    var_a3 += 1;
    m2c_initial_frame.view_sp38.value = (u16) m2c_initial_frame.view_sp38.value + 1;
block_65:
block_66:
    _Genld(arg0, arg1 & 0xFF, var_s1, var_a3, (s32) m2c_initial_frame.view_sp38.value);
    return;
}

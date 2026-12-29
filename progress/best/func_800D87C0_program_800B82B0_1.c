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

void func_800D86B4_program_800B82B0_1(void *); /* matched callee */
void *func_800D8694_program_800B82B0_1();           /* extern */
M2C_UNK func_800D86D4_program_800B82B0_1(void *);   /* extern */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */

void *func_800D87C0_program_800B82B0_1(void *arg0) {
    s16 temp_v0_3;
    s16 var_a2;
    s32 temp_v0_2;
    u16 temp_v1;
    u8 temp_a0;
    u8 temp_v1_2;
    void *temp_s1;
    void *temp_v0;
    void *var_a0;
    void *var_a1;

    temp_v0 = func_800D8694_program_800B82B0_1();
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(arg0, u16 *, 0x22) = (u16) M2C_FIELD(temp_v0, u16 *, 2);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x34) = arg0;
    M2C_FIELD(temp_v0, s16 *, 4) = 0;
    M2C_FIELD(temp_v0, s16 *, 6) = 0;
    M2C_FIELD(temp_v0, s16 *, 8) = 0;
    M2C_FIELD(temp_v0, s16 *, 0xA) = -1;
    func_800D86D4_program_800B82B0_1(temp_v0);
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
    temp_v0_2 = func_800E5A04_program_800B82B0_1(M2C_FIELD(temp_s1, s16 *, 0) << 7);
    M2C_FIELD(temp_v0, s32 *, 0x38) = temp_v0_2;
    var_a1 = M2C_FIELD(temp_s1, M2C_UNK **, 0x18);
    var_a2 = 0;
    if (M2C_FIELD(temp_s1, s16 *, 0) > 0) {
        var_a0 = temp_v0_2 + 0x68;
        __repair_rows: {
            temp_v0_3 = var_a2 + 1;
            var_a2 = temp_v0_3;
            temp_v1 = M2C_FIELD(var_a1, u16 *, 2);
            var_a1 += 0x18;
            M2C_FIELD(var_a0, s16 *, 0x16) = 0;
            M2C_FIELD(var_a0, s16 *, 0x14) = 0;
            M2C_FIELD(var_a0, s16 *, 0x12) = 0;
            M2C_FIELD(var_a0, s16 *, 0xC) = 0;
            M2C_FIELD(var_a0, s16 *, 0xA) = 0;
            M2C_FIELD(var_a0, s16 *, 8) = 0;
            M2C_FIELD(var_a0, s16 *, 4) = 0;
            M2C_FIELD(var_a0, s16 *, 2) = 0;
            M2C_FIELD(var_a0, s16 *, 0) = 0;
            M2C_FIELD(var_a0, u16 *, 0x10) = temp_v1;
            var_a0 += 0x80;
        }
if (temp_v0_3 < M2C_FIELD(temp_s1, s16 *, 0)) goto __repair_rows;
    }
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x18);
    switch (temp_v1_2) {
    case 0:
    case 3:
        break;
    case 2:
    case 4:
        temp_a0 = M2C_FIELD(arg0, u8 *, 0x19);
        if (temp_a0 != 1) {
            if ((s32) temp_a0 < 2) {
                if (temp_a0 != 0) {

                } else {
                    M2C_FIELD(temp_v0, s8 *, 0) = 2;
                }
            } else if (temp_a0 == 2) {
                M2C_FIELD(temp_v0, s8 *, 0) = 1;
            }
        } else {
        case 1:
            M2C_FIELD(temp_v0, s8 *, 0) = 0;
        }
        break;
    }
    func_800D86B4_program_800B82B0_1(temp_v0);
    return temp_v0;
}

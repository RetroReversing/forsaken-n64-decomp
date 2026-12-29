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

extern char D_80157340_program_800B82B0_1[];
extern char D_80157358_program_800B82B0_1[];

void func_800FFB04_program_800B82B0_1(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_t3;
    s16 var_t3_2;
    s32 temp_a0;
    s32 temp_v1_3;
    char *var_t1;
    char *var_t4;
    u16 temp_v1_2;
    u8 temp_v1;
    void *temp_t2;
    void *var_a0;
    void *var_t0;
    void *var_t0_2;
    void *var_t2;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0xE0);
    if ((temp_v1 == 0) || (temp_v1 == 2)) {
        var_t0 = NULL;
        var_t3 = 0;
        var_t2 = (M2C_FIELD(arg0, s16 *, 0xF4) << 5) + D_80157340_program_800B82B0_1;
loop_3:
        temp_v0 = var_t3 + 1;
        if (M2C_FIELD(var_t2, s32 *, 4) != 0) {
            var_t3 = temp_v0;
            var_t2 += 8;
            if (temp_v0 < 4) {
                goto loop_3;
            }
        } else {
            var_t0 = var_t2;
        }
        if (var_t0 != NULL) {
            M2C_FIELD(var_t0, s16 *, 0) = arg1;
            M2C_FIELD(var_t0, s16 *, 2) = arg2;
            M2C_FIELD(var_t0, s32 *, 4) = arg3;
            return;
        }
        temp_a0 = M2C_FIELD(arg0, s16 *, 0xF4) << 5;
        temp_t2 = temp_a0 + D_80157358_program_800B82B0_1;
        if (arg1 >= M2C_FIELD(temp_t2, s16 *, 0)) {
            var_t1 = temp_a0 + (D_80157358_program_800B82B0_1 - 0x18);
            var_t4 = var_t1 + 8;
            var_t3_2 = 0;
            var_t0_2 = var_t1 + 0xC;
            var_a0 = var_t1 + 4;
            do {
                temp_v0_2 = var_t3_2 + 1;
                var_t3_2 = temp_v0_2;
                temp_v1_2 = *(u16 *)var_t4;
                var_t4 += 8;
                *(u16 *)var_t1 = temp_v1_2;
                var_t1 += 8;
                M2C_FIELD(var_a0, u16 *, -2) = (u16) M2C_FIELD(var_t0_2, u16 *, -2);
                temp_v1_3 = M2C_FIELD(var_t0_2, s32 *, 0);
                var_t0_2 += 8;
                M2C_FIELD(var_a0, s32 *, 0) = temp_v1_3;
                var_a0 += 8;
            } while (temp_v0_2 < 3);
            M2C_FIELD(temp_t2, s16 *, 0) = arg1;
            M2C_FIELD(temp_t2, s16 *, 2) = arg2;
            M2C_FIELD(temp_t2, s32 *, 4) = arg3;
        }
    }
}

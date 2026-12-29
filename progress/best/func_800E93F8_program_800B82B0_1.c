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
s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
void func_800E5AE0_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8012D344_program_800B82B0_1;
extern M2C_UNK D_8012D37C_program_800B82B0_1;

void func_800E93F8_program_800B82B0_1(s32 arg0, void *arg1, s16 arg2) {
int *__repair_home0 = &arg0;

    s16 temp_v0_2;
    s16 var_s2;
    s16 var_s3;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s0_3;
    void *temp_v0;

    var_s2 = func_800E27CC_program_800B82B0_1() & 0xFFF;
    var_s3 = 0;
    if (arg2 > 0) {
loop_2:
        temp_v0 = func_800E5D80_program_800B82B0_1();
        if (temp_v0 != NULL) {
            temp_s0 = (func_800E27CC_program_800B82B0_1() & 7) + 0x10;
            temp_s0_2 = (func_800E27CC_program_800B82B0_1() & 7) + 0x14;
            M2C_FIELD(temp_v0, s16 *, 8) = (s16) ((s32) (temp_s0 * *(s32 *)((((var_s2 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1)) >> 0xC);
            M2C_FIELD(temp_v0, s16 *, 0xA) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 0xC);
            temp_lo = temp_s0_2 * *(s32 *)(((var_s2 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
            var_s2 += 0x1000 / arg2;
            M2C_FIELD(temp_v0, s16 *, 0xC) = (s16) (temp_lo >> 0xC);
            func_800E5B04_program_800B82B0_1(arg1, temp_v0);
            M2C_FIELD(temp_v0, s8 *, 0x86) = 0x24;
            M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x89) = 3;
            M2C_FIELD(temp_v0, s8 *, 0x8A) = 3;
            M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) M2C_FIELD(&D_8012D37C_program_800B82B0_1, u16 *, 0x48);
            M2C_FIELD(temp_v0, s16 *, 0x18) = (s16) (func_800E27CC_program_800B82B0_1() & 1);
            temp_s0_3 = temp_v0 + 0x20;
            M2C_FIELD(temp_v0, s16 *, 0x80) = (s16) ((func_800E27CC_program_800B82B0_1() & 0x1F) + 0x10);
            func_800E5AE0_program_800B82B0_1(&D_8012D344_program_800B82B0_1, temp_s0_3);
            M2C_FIELD(temp_v0, s32 *, 0x28) = (*__repair_home0);
            M2C_FIELD(temp_v0, M2C_UNK **, 0x24) = func_800DDC90_program_800B82B0_1((s32) temp_v0, (s32) temp_s0_3, 0x400);
            func_800E5DA0_program_800B82B0_1(temp_v0);
            temp_v0_2 = var_s3 + 1;
            var_s3 = temp_v0_2;
            if (temp_v0_2 < arg2) {
                goto loop_2;
            }
        }
    }
}

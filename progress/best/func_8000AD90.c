/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 compareS64(s32, u32, s32, u32); /* matched callee */
s64 unsignedDiv64Quotient(s32, s32, s32, s32); /* matched callee */
u64 func_80021690(f32);                             /* extern */
f32 func_80021920();                   /* extern */
s32 osGetTime(s32);                                 /* extern */
extern f32 D_80000F80;
extern u32 D_80023830;
extern u8 D_8008C250[];

void func_8000AD90(s32 arg0, s32 arg1) {
    u8 *__base_D_8008C250;
    f32 temp_fa0;
    f32 var_fs0;
    f32 var_fv0;
    s16 var_s3;
    s16 var_v0_2;
    s32 temp_a0;
s32 __repair_phase_temp_a0;
    s32 temp_ret;
    s32 temp_s0;
    
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v0_3;
    s64 temp_ret_3;
    s64 temp_ret_5;
    s64 var_a0;
    s64 var_s0;
    u32 temp_s1;
    u32 temp_v1_2;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u64 temp_ret_2;
    u64 temp_ret_4;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_3;

    var_s3 = 0;
    if (D_80023830 != 0) {
        var_v0 = 0 << 0x10;
loop_2:
        __base_D_8008C250 = D_8008C250;
    var_v0_2 = var_s3 + 1;
        temp_v1 = (var_v0 >> 0xC) + __base_D_8008C250;
        if (M2C_FIELD(temp_v1, s32 *, 0) == arg0) {
            temp_a0 = M2C_FIELD(temp_v1, s32 *, 8);
            if ((temp_a0 != -1) || (M2C_FIELD(temp_v1, s32 *, 0xC) != temp_a0)) {
                temp_ret = osGetTime(temp_a0);
                __repair_phase_temp_a0 = temp_ret;
                do {
        temp_v1_2 = (u32) (u64) temp_ret;
    } while (0);
                if (compareS64(__repair_phase_temp_a0, temp_v1_2, 0, 0U) > 0) {
                    var_fs0 = func_80021920(__repair_phase_temp_a0, temp_v1_2);
                    temp_v0_2 = ((s32) (var_s3 << 0x10) >> 0xC) + D_8008C250;
                } else {
                    var_fs0 = 2.0f * func_80021920((__repair_phase_temp_a0 & 0) | ((u32) __repair_phase_temp_a0 >> 1), (temp_v1_2 & 1) | ((temp_v1_2 >> 1) | ((s32)(__repair_phase_temp_a0 << 0x1F))), ((s32)(__repair_phase_temp_a0 << 0x1F)));
                    temp_v0_2 = ((s32) (var_s3 << 0x10) >> 0xC) + D_8008C250;
                }
                __repair_phase_temp_a0 = M2C_FIELD(temp_v0_2, s32 *, 8);
                temp_s1 = M2C_FIELD(temp_v0_2, u32 *, 0xC);
                if (compareS64(__repair_phase_temp_a0, temp_s1, 0, 0U) > 0) {
                    var_fv0 = func_80021920(__repair_phase_temp_a0, temp_s1);
                } else {
                    var_fv0 = 2.0f * func_80021920((__repair_phase_temp_a0 & 0) | ((u32) __repair_phase_temp_a0 >> 1), (temp_s1 & 1) | ((temp_s1 >> 1) | ((s32)(__repair_phase_temp_a0 << 0x1F))), ((s32)(__repair_phase_temp_a0 << 0x1F)));
                }
                var_v0_3 = var_s3 << 0x10;
                temp_v1_3 = (var_v0_3 >> 0xC) + __base_D_8008C250;
                M2C_FIELD(temp_v1_3, s32 *, 8) = -1;
                M2C_FIELD(temp_v1_3, s32 *, 0xC) = -1;
                temp_fa0 = var_fs0 - var_fv0;
                if (arg1 != 1) {
                    u32 temp_s1_a1;
                    if (arg1 < 2) {
                        var_v0_2 = var_s3 + 1;
                        if (arg1 != 0) {
                            var_s3 = var_v0_2;
                        } else {
                            *M2C_FIELD(temp_v1_3, f32 **, 0) = temp_fa0 * 1.2787724e-06f;
                            {var_v0_2 = var_s3 + 1;
                    goto block_27;}
                        }
                    } else if (arg1 != 2) {
                        var_v0_2 = var_s3 + 1;
                        if (arg1 != 3) {
                            var_s3 = var_v0_2;
                        } else {
                            f32 *var_s2 = M2C_FIELD(temp_v1_3, f32 **, 0);
                            temp_ret_2 = func_80021690((var_fs0 - var_fv0));
                            temp_v1_4 = (u32) temp_ret_2;
                            temp_ret_3 = unsignedDiv64Quotient((temp_ret_2 << 6) | (temp_v1_4 >> 0x1A), temp_v1_4 << 6, 0, 3);
                            var_s0 = temp_ret_3;
                            temp_s1_a1 = (u32) (u64) temp_ret_3;
                            var_a0 = var_s0;
                            if (compareS64((s32) var_s0, temp_s1_a1, 0, 0U) > 0) {
                                goto block_23;
                            }
                            var_a0_2 = var_s0 & 0;
                            goto block_25;
                            {var_v0_2 = var_s3 + 1;
                    goto block_27;}
                        }
                    } else {
                        f32 *var_s2 = M2C_FIELD(temp_v1_3, f32 **, 0);
                        temp_ret_4 = func_80021690(temp_fa0);
                        temp_v1_5 = (u32) temp_ret_4;
                        temp_ret_5 = unsignedDiv64Quotient((temp_ret_4 << 6) | (temp_v1_5 >> 0x1A), temp_v1_5 << 6, 0, 0xBB8);
                        var_s0 = temp_ret_5;
                        temp_s1_a1 = (u32) (u64) temp_ret_5;
                        var_a0 = var_s0;
                        if (compareS64((s32) var_s0, temp_s1_a1, 0, 0U) > 0) {
block_23:
                            *var_s2 = func_80021920((s32) var_a0, temp_s1_a1);
                        } else {
                            var_a0_2 = var_s0 & 0;
block_25:
                            *var_s2 = 2.0f * func_80021920(var_a0_2 | ((u32) var_s0 >> 1), (temp_s1_a1 & 1) | ((temp_s1_a1 >> 1) | ((s32)(var_s0 << 0x1F))), ((s32)(var_s0 << 0x1F)));
                        }
                        {var_v0_2 = var_s3 + 1;
                    goto block_27;}
                    }
                } else {
                    *M2C_FIELD(temp_v1_3, f32 **, 0) = temp_fa0;
block_26:
                    var_v0_2 = var_s3 + 1;
                    goto block_27;
                }
                goto block_28;
            }
        } else {
block_27:
            var_s3 = var_v0_2;
block_28:
            var_v0 = var_s3 << 0x10;
            if ((u32) var_v0_2 < (u32) D_80023830) {
                goto loop_2;
            }
        }
    }
}

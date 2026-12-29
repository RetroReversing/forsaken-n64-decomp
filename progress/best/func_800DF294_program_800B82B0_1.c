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

M2C_UNK func_800E4850_program_800B82B0_1(M2C_UNK *, s32 *); /* extern */
s32 *func_800E5A04_program_800B82B0_1(s32);         /* extern */
extern M2C_UNK D_8014A770_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK *pfsErrorMsg;

void func_800DF294_program_800B82B0_1(s8 arg0, s32 arg1, void *arg2) {
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp10;
    s32 *temp_v0;
    s32 *var_a2;
    s32 *var_t1;
    s32 temp_s0;
    s32 var_t0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    void *temp_t2;
    void *var_a3;

    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
    func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, &sp10);
    temp_s0 = arg0 & 0xFF;
    if (temp_s0 == 0) {
        M2C_FIELD(arg2, s32 **, 0x14) = NULL;
        return;
    }
    temp_v0 = func_800E5A04_program_800B82B0_1(temp_s0 * 0x98);
    var_t1 = temp_v0;
    M2C_FIELD(arg2, s32 **, 0x14) = temp_v0;
    if (var_t1 == NULL) {
        pfsErrorMsg = "InitGuns: Out of memory\0No ship's left!!\n";
        *var_t1 = -1;
        return;
    }
    M2C_FIELD(arg2, s8 *, 0x18) = arg0;
    temp_t2 = M2C_FIELD(M2C_FIELD(*((M2C_FIELD(arg2, u8 *, 0x50) * 4) + &D_8014A770_program_800B82B0_1), M2C_UNK **, 0x34), M2C_UNK **, 0x2C);
    var_t0 = 0;
    if (temp_s0 != 0) {
        var_a3 = arg1 + 0xA;
        var_a2 = var_t1 + 0x1C;
        __repair_rows: {
            *var_t1 = (s16) M2C_FIELD(var_a3, u8 *, -2);
            M2C_FIELD(var_a2, s32 *, 0x40) = 0;
            M2C_FIELD(var_a2, s32 *, 0x44) = 0;
            M2C_FIELD(var_a2, s32 *, 0x48) = 0;
            M2C_FIELD(var_a2, s16 *, 0x56) = 0;
            M2C_FIELD(var_a2, s16 *, 0x58) = 0;
            M2C_FIELD(var_a2, s16 *, 0x5A) = 0;
            M2C_FIELD(var_a2, s8 *, -4) = 0;
            M2C_FIELD(var_a2, s32 *, -0x18) = (s32) M2C_FIELD(arg2, s32 *, 0x64);
            M2C_FIELD(var_a2, u16 *, -2) = (u16) M2C_FIELD(arg2, u16 *, 2);
            if (var_t0 < (temp_s0 - 1)) {
                M2C_FIELD(var_a2, s32 **, 0x60) = (s32 *) (var_t1 + 0x98);
            } else {
                M2C_FIELD(var_a2, s32 **, 0x60) = NULL;
            }
            M2C_FIELD(var_a2, s16 *, 0x64) = 0;
            M2C_FIELD(var_a2, s16 *, 0x68) = 0;
            M2C_FIELD(var_a2, s16 *, 0x66) = 0;
            M2C_FIELD(var_a2, s16 *, 0x54) = 0;
            M2C_FIELD(var_a2, s32 *, 0x70) = 0;
            M2C_FIELD(var_a2, s32 *, 0x74) = 0;
            M2C_FIELD(var_a2, s16 *, 0x78) = (s16) M2C_FIELD(var_a3, u8 *, -1);
            M2C_FIELD(var_a2, s16 *, 0x7A) = (s16) M2C_FIELD(var_a3, u8 *, 0);
            if (!(M2C_FIELD(var_a3, u8 *, 1) & 2)) {
                temp_v0_2 = M2C_FIELD(var_a3, u8 *, -1);
                if (temp_v0_2 != 0xFF) {
                    *(s32 *)(M2C_FIELD(temp_t2, s32 *, 0x2C) + temp_v0_2) = 1;
                }
                temp_v0_3 = M2C_FIELD(var_a3, u8 *, 0);
                if (temp_v0_3 != 0xFF) {
                    *(s32 *)(M2C_FIELD(temp_t2, s32 *, 0x2C) + temp_v0_3) = 1;
                }
            }
            M2C_FIELD(var_a2, s32 *, 0x20) = sp10;
            M2C_FIELD(var_a2, s32 *, 0x24) = sp14;
            M2C_FIELD(var_a2, s32 *, 0x28) = sp18;
            M2C_FIELD(var_a2, s32 *, 0x2C) = sp1C;
            M2C_FIELD(var_a2, s32 *, 0x30) = sp20;
            M2C_FIELD(var_a2, s32 *, 0x34) = sp24;
            M2C_FIELD(var_a2, s32 *, 0x38) = sp28;
            M2C_FIELD(var_a2, s32 *, 0x3C) = sp2C;
            M2C_FIELD(var_a2, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0x20);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 0x24);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 0x28);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0x2C);
            M2C_FIELD(var_a2, s32 *, 0x10) = (s32) M2C_FIELD(var_a2, s32 *, 0x30);
            M2C_FIELD(var_a2, s32 *, 0x14) = (s32) M2C_FIELD(var_a2, s32 *, 0x34);
            M2C_FIELD(var_a2, s32 *, 0x18) = (s32) M2C_FIELD(var_a2, s32 *, 0x38);
            M2C_FIELD(var_a2, s32 *, 0x1C) = (s32) M2C_FIELD(var_a2, s32 *, 0x3C);
            var_a2 += 0x98;
            var_t1 += 0x98;
            var_t0 += 1;
            var_a3 += 0x10;
        }
if (var_t0 < temp_s0) goto __repair_rows;
    }
}

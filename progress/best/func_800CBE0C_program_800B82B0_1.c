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

void *func_800E5A04_program_800B82B0_1(); /* extern */
extern s32 D_80131CD0_program_800B82B0_1;

void *func_800CBE0C_program_800B82B0_1(void *arg0, void *arg1, s16 arg2) {
    s16 *var_t5;
    s16 *var_v1;
    s16 temp_a0;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_a2;
    s16 var_s1;
    s16 var_s1_2;
    s32 temp_a3;
    s32 var_a2_4;
    s32 var_s3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t1_3;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t2_3;
    s32 var_t4;
    u16 temp_v0_3;
    u16 temp_v0_5;
    u16 var_t3;
    u8 temp_v0_4;
    u8 temp_v0_6;
    void **var_t0;
    void **var_t0_2;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a3_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v0;
    void *var_a0;
    void *var_a1;
    void *var_a1_2;
    void *var_a1_3;
    void *var_a2_2;
    void *var_a2_3;
    void *var_s0;

    var_a1 = arg1;
    var_a2 = arg2;
    var_s1 = 0;
    if (arg0 != NULL) {
        temp_v0_2 = M2C_FIELD(arg0, s16 *, 8);
        temp_a3 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_t2 = 0;
        if (temp_v0_2 > 0) {
            var_a2 = temp_v0_2;
            var_a1 = temp_a3 + 4;
            do {
                var_t2 += 1;
                temp_v1 = M2C_FIELD(var_a1, s16 *, -2);
                temp_a0 = M2C_FIELD(var_a1, s16 *, 0);
                var_a1 += 0x24;
                var_s1 += (temp_v1 * 4) + (temp_a0 * 3);
            } while (var_t2 < var_a2);
        }
        if (var_s1 == 0) {
            goto block_5;
        }
        temp_v0 = func_800E5A04_program_800B82B0_1(var_s1 * 0x10, var_a1, var_a2, temp_a3);
        var_s0 = temp_v0;
        var_s3 = M2C_FIELD(arg0, s32 *, 0x24);
        var_s1_2 = 0;
        if (var_s3 == 0) {
            var_s3 = D_80131CD0_program_800B82B0_1;
            M2C_FIELD(arg0, s32 *, 0x24) = var_s3;
        }
        var_t2_2 = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = func_800E5A04_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0) * 4);
        if (M2C_FIELD(arg0, s16 *, 0) > 0) {
            var_t5 = M2C_FIELD(arg0, s32 *, 0x18) + 2;
            do {
                temp_v1_2 = *var_t5;
                var_t4 = 0;
                if (temp_v1_2 != -1) {
                    var_t3 = -1U;
                    temp_a3_2 = M2C_FIELD(arg0, s32 *, 0x1C) + (temp_v1_2 * 0x24);
                    var_t0 = M2C_FIELD(temp_a3_2, void ***, 0x18);
                    var_t1 = 0;
                    if (M2C_FIELD(temp_a3_2, s16 *, 2) > 0) {
                        var_a2_2 = (s8 *) var_t0 + 0xC;
                        var_a1_2 = var_s0 + 0xF;
                        do {
                            temp_v0_3 = M2C_FIELD(var_a2_2, u16 *, 8);
                            M2C_FIELD(var_a2_2, s16 *, 4) = var_s1_2;
                            if (temp_v0_3 != var_t3) {
                                var_t3 = temp_v0_3;
                                var_t4 += 1;
                            }
                            M2C_FIELD(var_a1_2, s16 *, -9) = 0;
                            M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(*var_t0, u16 *, 0);
                            M2C_FIELD(var_a1_2, u16 *, -0xD) = (u16) M2C_FIELD(*var_t0, u16 *, 2);
                            M2C_FIELD(var_a1_2, u16 *, -0xB) = (u16) M2C_FIELD(*var_t0, u16 *, 4);
                            temp_a0_2 = (((s32) var_t3 >> 4) * 0x14) + var_s3;
                            M2C_FIELD(var_a1_2, u16 *, -7) = (u16) M2C_FIELD(temp_a0_2, u16 *, 0);
                            M2C_FIELD(var_a1_2, u16 *, -5) = (u16) M2C_FIELD(temp_a0_2, u16 *, 2);
                            M2C_FIELD(var_a1_2, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(*var_t0, s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            M2C_FIELD(var_a1_2, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(*var_t0, s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            M2C_FIELD(var_a1_2, s8 *, 0) = 0;
                            M2C_FIELD(var_a1_2, u8 *, -1) = (u8) M2C_FIELD(((M2C_FIELD(*var_t0, s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            temp_a1 = var_a1_2 + 0x10;
                            M2C_FIELD(temp_a1, s16 *, -9) = 0;
                            temp_s0 = var_s0 + 0x10;
                            M2C_FIELD(var_s0, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -8), u16 *, 0);
                            M2C_FIELD(temp_a1, u16 *, -0xD) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -8), u16 *, 2);
                            M2C_FIELD(temp_a1, u16 *, -0xB) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -8), u16 *, 4);
                            M2C_FIELD(temp_a1, u16 *, -7) = (u16) M2C_FIELD(temp_a0_2, u16 *, 4);
                            M2C_FIELD(temp_a1, u16 *, -5) = (u16) M2C_FIELD(temp_a0_2, u16 *, 6);
                            M2C_FIELD(temp_a1, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -8), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            M2C_FIELD(temp_a1, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -8), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            M2C_FIELD(var_a1_2, s8 *, 0x10) = 0;
                            M2C_FIELD(temp_a1, u8 *, -1) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -8), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            temp_a1_2 = temp_a1 + 0x10;
                            M2C_FIELD(temp_a1_2, s16 *, -9) = 0;
                            temp_s0_2 = temp_s0 + 0x10;
                            M2C_FIELD(temp_s0, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -4), u16 *, 0);
                            M2C_FIELD(temp_a1_2, u16 *, -0xD) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -4), u16 *, 2);
                            M2C_FIELD(temp_a1_2, u16 *, -0xB) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -4), u16 *, 4);
                            M2C_FIELD(temp_a1_2, u16 *, -7) = (u16) M2C_FIELD(temp_a0_2, u16 *, 8);
                            M2C_FIELD(temp_a1_2, u16 *, -5) = (u16) M2C_FIELD(temp_a0_2, u16 *, 0xA);
                            M2C_FIELD(temp_a1_2, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -4), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            M2C_FIELD(temp_a1_2, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -4), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            M2C_FIELD(temp_a1, s8 *, 0x10) = 0;
                            M2C_FIELD(temp_a1_2, u8 *, -1) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, -4), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            temp_a1_3 = temp_a1_2 + 0x10;
                            M2C_FIELD(temp_a1_3, s16 *, -9) = 0;
                            M2C_FIELD(temp_s0_2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, 0), u16 *, 0);
                            M2C_FIELD(temp_a1_3, u16 *, -0xD) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, 0), u16 *, 2);
                            M2C_FIELD(temp_a1_3, u16 *, -0xB) = (u16) M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, 0), u16 *, 4);
                            M2C_FIELD(temp_a1_3, u16 *, -7) = (u16) M2C_FIELD(temp_a0_2, u16 *, 0xC);
                            M2C_FIELD(temp_a1_3, u16 *, -5) = (u16) M2C_FIELD(temp_a0_2, u16 *, 0xE);
                            var_s1_2 += 4;
                            M2C_FIELD(temp_a1_3, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, 0), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            var_t1 += 1;
                            var_t0 += 6;
                            M2C_FIELD(temp_a1_3, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, 0), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            var_s0 = temp_s0_2 + 0x10 + 0x10;
                            temp_v0_4 = M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_2, M2C_UNK **, 0), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            var_a2_2 += 0x18;
                            M2C_FIELD(temp_a1_2, s8 *, 0x10) = 0;
                            M2C_FIELD(temp_a1_3, u8 *, -1) = temp_v0_4;
                            var_a1_2 = temp_a1_3 + 0x10;
                        } while (var_t1 < M2C_FIELD(temp_a3_2, s16 *, 2));
                    }
                    var_t0_2 = M2C_FIELD(temp_a3_2, void ***, 0x1C);
                    var_t1_2 = 0;
                    if (M2C_FIELD(temp_a3_2, s16 *, 4) > 0) {
                        var_a2_3 = (s8 *) var_t0_2 + 8;
                        var_a1_3 = var_s0 + 0xF;
                        do {
                            temp_v0_5 = M2C_FIELD(var_a2_3, u16 *, 0xC);
                            M2C_FIELD(var_a2_3, s16 *, 8) = var_s1_2;
                            if (temp_v0_5 != var_t3) {
                                var_t3 = temp_v0_5;
                                var_t4 += 1;
                            }
                            M2C_FIELD(var_a1_3, s16 *, -9) = 0;
                            M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(*var_t0_2, u16 *, 0);
                            M2C_FIELD(var_a1_3, u16 *, -0xD) = (u16) M2C_FIELD(*var_t0_2, u16 *, 2);
                            M2C_FIELD(var_a1_3, u16 *, -0xB) = (u16) M2C_FIELD(*var_t0_2, u16 *, 4);
                            temp_a0_3 = (((s32) var_t3 >> 4) * 0x14) + var_s3;
                            M2C_FIELD(var_a1_3, u16 *, -7) = (u16) M2C_FIELD(temp_a0_3, u16 *, 0);
                            M2C_FIELD(var_a1_3, u16 *, -5) = (u16) M2C_FIELD(temp_a0_3, u16 *, 2);
                            M2C_FIELD(var_a1_3, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(*var_t0_2, s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            M2C_FIELD(var_a1_3, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(*var_t0_2, s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            M2C_FIELD(var_a1_3, s8 *, 0) = 0x7F;
                            M2C_FIELD(var_a1_3, u8 *, -1) = (u8) M2C_FIELD(((M2C_FIELD(*var_t0_2, s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            temp_a1_4 = var_a1_3 + 0x10;
                            M2C_FIELD(temp_a1_4, s16 *, -9) = 0;
                            temp_s0_3 = var_s0 + 0x10;
                            M2C_FIELD(var_s0, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, -4), u16 *, 0);
                            M2C_FIELD(temp_a1_4, u16 *, -0xD) = (u16) M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, -4), u16 *, 2);
                            M2C_FIELD(temp_a1_4, u16 *, -0xB) = (u16) M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, -4), u16 *, 4);
                            M2C_FIELD(temp_a1_4, u16 *, -7) = (u16) M2C_FIELD(temp_a0_3, u16 *, 4);
                            M2C_FIELD(temp_a1_4, u16 *, -5) = (u16) M2C_FIELD(temp_a0_3, u16 *, 6);
                            M2C_FIELD(temp_a1_4, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, -4), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            M2C_FIELD(temp_a1_4, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, -4), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            M2C_FIELD(var_a1_3, s8 *, 0x10) = 0x7F;
                            M2C_FIELD(temp_a1_4, u8 *, -1) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, -4), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            temp_a1_5 = temp_a1_4 + 0x10;
                            M2C_FIELD(temp_a1_5, s16 *, -9) = 0;
                            M2C_FIELD(temp_s0_3, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, 0), u16 *, 0);
                            M2C_FIELD(temp_a1_5, u16 *, -0xD) = (u16) M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, 0), u16 *, 2);
                            M2C_FIELD(temp_a1_5, u16 *, -0xB) = (u16) M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, 0), u16 *, 4);
                            M2C_FIELD(temp_a1_5, u16 *, -7) = (u16) M2C_FIELD(temp_a0_3, u16 *, 8);
                            M2C_FIELD(temp_a1_5, u16 *, -5) = (u16) M2C_FIELD(temp_a0_3, u16 *, 0xA);
                            var_s1_2 += 3;
                            M2C_FIELD(temp_a1_5, u8 *, -3) = (u8) *(s32 *)((M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, 0), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14));
                            var_t1_2 += 1;
                            var_t0_2 += 6;
                            M2C_FIELD(temp_a1_5, u8 *, -2) = (u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, 0), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 1);
                            var_s0 = temp_s0_3 + 0x10 + 0x10;
                            temp_v0_6 = M2C_FIELD(((M2C_FIELD(M2C_FIELD(var_a2_3, M2C_UNK **, 0), s16 *, 6) * 4) + M2C_FIELD(temp_a3_2, s32 *, 0x14)), u8 *, 2);
                            var_a2_3 += 0x18;
                            M2C_FIELD(temp_a1_4, s8 *, 0x10) = 0x7F;
                            M2C_FIELD(temp_a1_5, u8 *, -1) = temp_v0_6;
                            var_a1_3 = temp_a1_5 + 0x10;
                        } while (var_t1_2 < M2C_FIELD(temp_a3_2, s16 *, 4));
                    }
                    *((*var_t5 * 4) + M2C_FIELD(arg0, M2C_UNK **, 0x28)) = var_t4;
                }
                var_t2_2 += 1;
                var_t5 += 12;
            } while (var_t2_2 < M2C_FIELD(arg0, s16 *, 0));
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x2C) = func_800E5A04_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0));
        M2C_FIELD(arg0, M2C_UNK **, 0x30) = func_800E5A04_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0) * 2);
        var_t2_3 = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0x34) = func_800E5A04_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0) * 4);
        if (M2C_FIELD(arg0, s16 *, 0) > 0) {
            var_a0 = M2C_FIELD(arg0, s32 *, 0x18) + 4;
            var_a2_4 = 0;
            do {
                *(s32 *)(var_a2_4 + M2C_FIELD(arg0, M2C_UNK **, 0x34)) = 0;
                *(s32 *)((var_t2_3 * 2) + M2C_FIELD(arg0, M2C_UNK **, 0x30)) = 0;
                *(M2C_FIELD(arg0, M2C_UNK **, 0x2C) + var_t2_3) = 0;
                var_v1 = M2C_FIELD(var_a0, s16 **, 8);
                var_t1_3 = 0;
                if (M2C_FIELD(var_a0, s16 *, 0) > 0) {
loop_27:
                    if (*var_v1 != 1) {
                        var_t1_3 += 1;
                        var_v1 += 12;
                        if (var_t1_3 < M2C_FIELD(var_a0, s16 *, 0)) {
                            goto loop_27;
                        }
                    } else {
                        *(s32 *)(var_a2_4 + M2C_FIELD(arg0, M2C_UNK **, 0x34)) = var_v1;
                    }
                }
                var_a2_4 += 4;
                var_t2_3 += 1;
                var_a0 += 0x18;
            } while (var_t2_3 < M2C_FIELD(arg0, s16 *, 0));
        }
        return temp_v0;
    }
block_5:
    return NULL;
}

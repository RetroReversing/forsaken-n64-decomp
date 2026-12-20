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

M2C_UNK debugPrintf(M2C_UNK *, void *);           /* extern */
s32 pfsRequest(M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32, s32, s32, s32, s32); /* extern */
s32 textCodeToAscii(u8);                              /* extern */
s32 func_800C55F8(M2C_UNK *, void *);               /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_800B8A84;
extern M2C_UNK gPakRequestBuf;
extern M2C_UNK gSaveRecords;
extern s32 D_800E5A40;
extern M2C_UNK gSaveFileTagStr;
extern M2C_UNK gStorageFreeSpace;
extern s32 gSaveFileSizeTotal;
extern s32 gMatchingSaveFileCount;

int func_800C56B8(void) {
    u16 size;
    s32 once_0;
    s32 cmp_const0 = 5;
  s32 lit_4E464F45_b1;
    u32 lit_4E464F45;
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    
    s32 var_s1;
    s32 var_s2_2;
    int temp_v0;
    
    int var_s2;
    u8 temp_v0_3;
    void *var_s3;

    var_s2 = 0;
    var_s0 = &gSaveRecords;
    var_s3 = (void *)(&gSaveRecords); var_s3 = (void *)((char *)var_s3 + (s32)(0x20));
    do {
D_800E5A40 = 0;
loop_1:
    gSaveFileSizeTotal = 0;
    { M2C_UNK *__fence_var_s0; { __fence_var_s0 = var_s0; } temp_v0 = pfsRequest(0x12, &gPakRequestBuf, var_s2, __fence_var_s0, 0, 0, 0, 0, 0); }
    if (temp_v0 == 0) {
        if (func_800C55F8(var_s0, var_s3) & 0xFF) {
            sprintf(var_s3, "OTHER-GAME");
        }
        gSaveFileSizeTotal += M2C_FIELD(var_s0, s32 *, 0);
        M2C_FIELD(var_s0, s8 *, 0x35) = var_s2;
        D_800E5A40 += 1;
        goto block_7;
    }
join_0:
    if (5 == temp_v0) {
        sprintf(var_s3, "EMPTY");
block_7:
        M2C_FIELD(var_s0, s8 *, 0x36) = temp_v0;
        debugPrintf(&D_800B8A84, var_s3);
        var_s3 += 0x38;
        M2C_FIELD(var_s0, s8 *, 0x37) = 0;
        var_s0 += 14;
        var_s2 += 2;
        var_s2--;
        if (var_s2 >= 0x10) {
            int var_s2_a1;
            var_s2_a1 = pfsRequest(0x13, &gPakRequestBuf, &gStorageFreeSpace, NULL, 0, 0, 0, 0, 0);
            if (var_s2_a1 == 0) {
                var_s1 = 0;
                gMatchingSaveFileCount = 0;
                var_s2_2 = 0;
                var_s0 = &gSaveRecords;
                do {
                    do { do { do { if (M2C_FIELD(var_s0, u8 *, 0x36) == 5) {
                        var_s2_2 += 1;
                    } else {
                        var_s2_2 += 1;
                        lit_4E464F45_b1 = 0x4E464F45;
                        if ((M2C_FIELD(var_s0, s32 *, 4) == lit_4E464F45_b1) && (M2C_FIELD(var_s0, u16 *, 8) == 0x3531)) {
                            gMatchingSaveFileCount += 1;
                            M2C_FIELD(var_s0, s8 *, 0x37) = 1;
                        }
                    } } while (0); } while (0); } while (0);
                    { s32 old, add, sum; do { do { do { do { old = var_s0; } while (0); } while (0); } while (0); } while (0);add = 14;sum = old + add;do { do { var_s0 = sum; } while (0); } while (0); }
                } while (var_s2_2 < 0x10);
                do { size = 0x41; } while (0);
                M2C_FIELD(&gSaveFileTagStr, u8 *, 0) = size;
                M2C_FIELD(&gSaveFileTagStr, s8 *, 3) = 0;
                M2C_FIELD(&gSaveFileTagStr, s8 *, 2) = 0;
                M2C_FIELD(&gSaveFileTagStr, s8 *, 1) = 0;
                M2C_FIELD(&gSaveFileTagStr, u8 *, 0) = size;
                for (;;) {
                    do { var_s0_2 = &gSaveRecords; } while (0);
loop_23:
                    if ((M2C_FIELD(var_s0_2, u8 *, 0x36) == 5)) {
                        var_s1 += 1;
                        do { var_s0_2 += 14; } while (0);
                        if (var_s1 >= 0x10) {

                        } else {
                            goto loop_23;
                        }
                    } else if ((M2C_FIELD(var_s0_2, s32 *, 4) != lit_4E464F45)) {
                        var_s1 += 1;
                        do { var_s0_2 += 14; } while (0);
                        if (var_s1 >= 0x10) {

                        } else {
                            goto loop_23;
                        }
                    } else if ((M2C_FIELD(var_s0_2, u16 *, 8) != 0x3531)) {
                        var_s1 += 1;
                        do { var_s0_2 += 14; } while (0);
                        if (var_s1 >= 0x10) {

                        } else {
                            goto loop_23;
                        }
                    } else if (((textCodeToAscii(M2C_FIELD(var_s0_2, u8 *, 0xA)) & 0xFF) != M2C_FIELD(&gSaveFileTagStr, u8 *, 0))) {
                        var_s1 += 1;
                        do { var_s0_2 += 14; } while (0);
                        if (var_s1 >= 0x10) {

                        } else {
                            goto loop_23;
                        }
                    }
                    if (var_s1 != 0x10) {
                        temp_v0_3 = M2C_FIELD(&gSaveFileTagStr, u8 *, 0) + 1;
                        M2C_FIELD(&gSaveFileTagStr, u8 *, 0) = temp_v0_3;
                        var_s1 = 0;
                        if ((u32) (temp_v0_3 & 0xFF) >= 0x5BU) {

                        } else {
                            continue;
                        }
                    }
                    break;
                }
                return 0;
            }
            return var_s2_a1;
        }
        goto loop_1;
    }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
} while (0);
    return temp_v0;
}

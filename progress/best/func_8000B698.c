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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern signed char D_8008ED47;
extern signed char D_8008ED45;
extern signed char D_8008ED43;
extern signed char D_8008ED41;
extern signed char D_8008ED40;
extern signed char D_8008ED42;
extern signed char D_8008ED44;
extern signed char D_8008ED46;
s32 func_80002E80();
s32 func_8000B5D0();
s32 pfsHandleRequest();
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSetEventMesg();
s32 osContStartQuery();
s32 osContGetQuery();
s32 osContStartReadData();
s32 osContGetReadData();
s32 osContInit();
s32 osMotorCheck();
s32 rumblePakReadState();
s32 osInvalDCache();
extern char D_80000F90[];
extern char D_80000FA8[];
extern s32 *pfsErrorMsg;
extern u8 D_800287B0;
extern u8 D_800287B1;
extern s32 D_800287B8;
extern s32 D_800287BC;
extern s32 D_800287C0;
extern char pfsRequestQueue[];
extern char D_8008E620[];
extern char pfsReplyQueue[];
extern char D_8008E690[];
extern char D_8008E6E0[];
extern char D_8008E6F0[];
extern s32 D_8008E708;
extern char D_8008EBA0[];
extern s32 D_8008ED48;
extern char contPifRam[];

void func_8000B698(void) {
    s32 sp10;
    s32 sp38;
    s32 *sp60;
    s32 sp64;
    u16 sp68;
    s32 *var_a0;
    s32 *var_a3_2;
    char *var_s0;
    s32 *var_s0_2;
    char *var_s1;
    s32 *temp_t0;
    char *var_a2;
    char *var_a2_2;
    char *var_a2_3;
    char *var_a3;
    char *var_t0;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s7;
    u16 var_t2;
    u8 temp_v0_2;

    sp64 = 0;
    func_80002E80(&sp38, 0, 0x24);
    var_s7 = 0;
    sp38 = 2;
    func_80002E80(&D_8008ED48, 0, 0x18);
    func_80002E80(&D_8008E708, 0, 0x10);
    osCreateMesgQueue(pfsRequestQueue, D_8008E620, 0x14);
    osCreateMesgQueue(pfsReplyQueue, D_8008E690, 0x14);
    osSetEventMesg(5, pfsRequestQueue, &sp38);
    osContInit(pfsRequestQueue, &D_800287B0, D_8008E6E0);
    sp68 = 0x8000;
    D_8008ED47 = 0x17;
    D_8008ED45 = 0x17;
    D_8008ED43 = 0x17;
    D_8008ED41 = 0x17;
    D_800287B1 = D_800287B0;
loop_1:
loop_2:
    var_a0 = pfsRequestQueue;
loop_3:
    D_800287C0 = 1;
    osRecvMesg(var_a0, &sp60, 1);
    temp_v0 = *sp60;
    D_800287C0 = 0;
    switch (temp_v0) {
    case 8:
        D_8008ED41 = 0x16;
        goto loop_1;
    case 9:
        D_8008ED43 = 0x16;
        goto loop_1;
    case 10:
        D_8008ED45 = 0x16;
        goto loop_1;
    case 11:
        D_8008ED47 = 0x16;
        goto loop_1;
    case 4:
        D_8008ED41 = 0x15;
        goto loop_1;
    case 5:
        D_8008ED43 = 0x15;
        goto loop_1;
    case 6:
        D_8008ED45 = 0x15;
        goto loop_1;
    case 7:
        D_8008ED47 = 0x15;
        goto loop_1;
    case 3:
        if (var_s7 & 0xFF) {
            sp64 = 1;
        } else {
            func_8000B5D0();
        }
        goto loop_2;
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
        D_8008ED40 = 0;
        D_8008ED42 = 0;
        D_8008ED44 = 0;
        D_8008ED46 = 0;
        if (var_s7 & 0xFF) {
            var_a2 = sp60;
            var_a3 = &sp10;
            temp_t0 = var_a2 + 0x20;
            __repair_rows: {
                M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            }
if (var_a2 != temp_t0) goto __repair_rows;
            *(s32 *)var_a3 = *(s32 *)var_a2;
        } else {
            pfsHandleRequest(sp60);
        }
        goto loop_2;
    case 1:
        if (!(var_s7 & 0xFF)) {
            if (sp68 != 0x8000) {
                if (sp68 != 0x8001) {
                    var_a0 = pfsRequestQueue;
                } else {
                    if (osContStartReadData(pfsRequestQueue) == 0) {
                        var_t2 = 0x8000;
                        goto block_29;
                    }
                    goto loop_2;
                }
            } else {
                if (osContStartQuery(pfsRequestQueue) == 0) {
                    var_t2 = 0x8001;
block_29:
                    sp68 = var_t2;
                    var_s7 = 1;
                }
                goto loop_2;
            }
        } else {
block_31:
            if (sp68 != 0x8000) {
                var_s7 = 0;
                if (sp68 != 0x8001) {

                } else {
                    osInvalDCache(contPifRam, 0x40);
                    osContGetQuery(D_8008E6E0);
                    var_s3 = 0;
                    var_a2_2 = &D_8008E708;
                    var_s0 = D_8008E6E0;
                    do {
                        *(s32 *)var_a2_2 = M2C_UNALIGNED32(*(s32 *)var_s0);
                        var_a2_2 += 4;
                        var_s3 += 1;
                        var_s0 += 4;
                    } while (var_s3 < 4);
                    D_800287B1 = D_800287B0;
                    var_s7 = 0;
                }
            } else {
                osInvalDCache(contPifRam, 0x40);
                osContGetReadData(D_8008E6F0);
                var_s3_2 = 0;
                var_a2_3 = &D_8008ED48;
                var_a3_2 = D_8008E6F0;
                var_t0 = &D_8008E708;
                do {
                    if (M2C_FIELD(var_t0, u8 *, 3) & 8) {
                        M2C_FIELD(var_a2_3, s16 *, 0) = 0;
                        goto block_42;
                    }
                    if (M2C_FIELD(var_a3_2, u16 *, 0) == 0xFFFF) {
                        M2C_FIELD(var_a2_3, s16 *, 0) = 0;
block_42:
                        M2C_FIELD(var_a2_3, s8 *, 2) = 0;
                        M2C_FIELD(var_a2_3, s8 *, 3) = 0;
                    } else {
                        M2C_FIELD(var_a2_3, s16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a3_2, u16 *, 0));
                        M2C_FIELD(var_a2_3, s16 *, 4) = (s16) M2C_FIELD(var_a3_2, s16 *, 4);
                    }
                    var_a2_3 += 6;
                    var_a3_2 += 6;
                    var_s3_2 += 1;
                    var_t0 += 4;
                } while (var_s3_2 < 4);
                D_800287B8 = -1;
                var_s7 = 0;
            }
block_48:
            var_s3_3 = 0;
            if (sp64 != 0) {
                sp64 = 0;
                func_8000B5D0();
                var_s3_3 = 0;
            }
            var_s1 = D_8008EBA0;
            var_s0_2 = &D_8008ED40;
            do {
                temp_v0_2 = M2C_FIELD(var_s0_2, u8 *, 1);
                if (temp_v0_2 != 0) {
                    if (temp_v0_2 != 0x16) {
                        if ((s32) temp_v0_2 < 0x17) {
                            if (temp_v0_2 != 0x15) {
                                pfsErrorMsg = D_80000F90;
                                goto block_65;
                            }
                            if (M2C_FIELD(var_s0_2, u8 *, 0) != 0) {
                                rumblePakReadState(var_s1);
                                M2C_FIELD(var_s0_2, u8 *, 1) = 0x17U;
                            } else {
                                goto block_62;
                            }
                            goto block_63;
                        }
                        if (temp_v0_2 == 0x17) {
                            var_s1 += 0x68;
                        } else {
                            pfsErrorMsg = D_80000F90;
block_65:
                            *(s32 *)NULL = -1;
                            goto block_66;
                        }
                    } else {
                        if (M2C_FIELD(var_s0_2, u8 *, 0) != 0) {
                            osMotorCheck(var_s1);
                            osMotorCheck(var_s1);
                            osMotorCheck(var_s1);
                        }
block_62:
                        M2C_FIELD(var_s0_2, u8 *, 1) = 0x17U;
block_63:
                        D_800287BC = -1;
                        var_s1 += 0x68;
                    }
                } else {
block_66:
                    var_s1 += 0x68;
                }
                var_s3_3 += 1;
                var_s0_2 += 2;
            } while (var_s3_3 < 4);
            if (sp10 != 0) {
                pfsHandleRequest(&sp10);
            }
            goto loop_2;
        }
        goto loop_3;
    case 2:
        if (var_s7 & 0xFF) {
            goto block_31;
        }
        goto block_48;
    }
    pfsErrorMsg = D_80000FA8;
    *(s32 *)NULL = -1;
    goto loop_2;
}

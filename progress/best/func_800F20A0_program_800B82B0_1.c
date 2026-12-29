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

void func_800DBBDC_program_800B82B0_1();
void func_800F0AF0_program_800B82B0_1();
void func_800F0B94_program_800B82B0_1();
s32 func_800D0184_program_800B82B0_1();
s32 func_800F0B24_program_800B82B0_1();
s32 func_800F0BEC_program_800B82B0_1();
s32 func_800F0D20_program_800B82B0_1();
s32 func_800F5DB8_program_800B82B0_1();
s32 func_800F653C_program_800B82B0_1();
s32 func_800F65EC_program_800B82B0_1();
s32 func_800F89E8_program_800B82B0_1();
s32 func_800F92EC_program_800B82B0_1();
s32 func_800FFB04_program_800B82B0_1();
s32 sfxStart();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern u8 D_8004013C;
extern f32 D_800B97F0_program_800B82B0_1;
extern char D_80127CE8_program_800B82B0_1[];
extern char D_8012D7D0_program_800B82B0_1[];
extern s32 D_8012D8A0_program_800B82B0_1;
extern char D_8012D9A0_program_800B82B0_1[];
extern s32 D_8012DA00_program_800B82B0_1;
extern s32 D_8012DA08_program_800B82B0_1;
extern s32 D_8012DA0C_program_800B82B0_1;
extern s32 D_8012DA10_program_800B82B0_1;
extern s32 D_8012DA18_program_800B82B0_1;
extern s32 D_8012DA1C_program_800B82B0_1;
extern s32 D_8012DA24_program_800B82B0_1;
extern s32 D_8012DA28_program_800B82B0_1;
extern s32 D_8012DA2C_program_800B82B0_1;
extern s32 D_8012DA30_program_800B82B0_1;
extern s32 D_8012DA34_program_800B82B0_1;
extern s32 D_8012DA3C_program_800B82B0_1;
extern s32 D_8012DA40_program_800B82B0_1;
extern s32 D_8012DA90_program_800B82B0_1;
extern s32 D_8012DA94_program_800B82B0_1;
extern s32 D_8012DAB4_program_800B82B0_1;
extern s32 D_8012DABC_program_800B82B0_1;
extern s32 D_8012DAC0_program_800B82B0_1;
extern s32 D_8012DAC4_program_800B82B0_1;
extern s32 D_8012DAC8_program_800B82B0_1;
extern s32 D_8012DAD4_program_800B82B0_1;
extern s32 D_8012DAD8_program_800B82B0_1;
extern s32 D_8012DAE0_program_800B82B0_1;
extern s32 D_8012DAE4_program_800B82B0_1;
extern s32 D_8012DAE8_program_800B82B0_1;
extern s32 D_8012DAEC_program_800B82B0_1;
extern s32 D_8012DAF4_program_800B82B0_1;
extern s32 D_8012DAF8_program_800B82B0_1;
extern s32 D_8012DAFC_program_800B82B0_1;
extern s32 D_8012DB00_program_800B82B0_1;
extern s32 D_8012DB04_program_800B82B0_1;
extern s32 D_8012DB08_program_800B82B0_1;
extern s32 D_8012DB0C_program_800B82B0_1;
extern s32 D_8012DB14_program_800B82B0_1;
extern s32 D_8012DB18_program_800B82B0_1;
extern s32 D_8012DB1C_program_800B82B0_1;
extern s32 D_8012DB20_program_800B82B0_1;
extern s32 D_8012DB24_program_800B82B0_1;
extern s32 D_8012DB28_program_800B82B0_1;
extern s32 D_8012DB2C_program_800B82B0_1;
extern s32 D_8012DB58_program_800B82B0_1;
extern s32 D_8012DB5C_program_800B82B0_1;
extern s32 D_8012DB7C_program_800B82B0_1;
extern s32 D_8012DB80_program_800B82B0_1;
extern s32 D_8012DB84_program_800B82B0_1;
extern s32 D_8012DB88_program_800B82B0_1;
extern s32 D_8012DB8C_program_800B82B0_1;
extern s32 D_8012DB90_program_800B82B0_1;
extern s32 D_8012DB94_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern s32 D_8014E4DC_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s16 gPhase;
extern s32 gPhaseFlags;

s32 func_800F20A0_program_800B82B0_1(void *arg0, void *arg1) {
    s16 temp_a0_4;
    s16 temp_a0_5;
    s16 var_s0_2;
    s32 *temp_a3;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_s0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s3;
    u16 temp_a0_2;
    u8 temp_a2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v1;
    u8 temp_v1_10;
    u8 temp_v1_11;
    u8 temp_v1_12;
    u8 temp_v1_13;
    u8 temp_v1_14;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s2;
    void *var_s0_7;
    void *var_s0_8;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x48);
    temp_a0 = M2C_FIELD(arg0, u8 *, 0x49) == M2C_FIELD(arg1, u8 *, 0xF2);
    var_s3 = 0;
    switch (temp_v1) {
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x48);
        temp_s0 = (M2C_FIELD(arg0, u8 *, 0x48) - 0x1F) & 0xFF;
        temp_a1 = arg1 + temp_s0;
        temp_a2 = M2C_FIELD(temp_a1, u8 *, 0x11D);
        if (temp_a2 < 0xAU) {
            temp_v0 = temp_a2 + M2C_FIELD(arg0, u8 *, 0x4B);
            M2C_FIELD(temp_a1, u8 *, 0x11D) = temp_v0;
            if ((u32) (temp_v0 & 0xFF) >= 0xBU) {
                M2C_FIELD(temp_a1, u8 *, 0x11D) = 0xAU;
            }
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, *(s32 *)(((temp_v1_2 - 1) * 4) + D_8012D9A0_program_800B82B0_1));
            func_800F65EC_program_800B82B0_1(arg1, temp_s0);
        } else if (temp_a0 == 0) {
            var_a3 = *(s32 *)(((temp_v1_2 + 0x3A) * 4) + D_8012D9A0_program_800B82B0_1);
block_153:
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, var_a3);
        }
        break;
    case 0x0:
        if (M2C_FIELD(arg1, u8 *, 0x117) == 7) {
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA08_program_800B82B0_1);
            M2C_FIELD(arg1, u8 *, 0x117) = 3U;
            func_800F653C_program_800B82B0_1(arg1, 3);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DAE8_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x2:
        if (M2C_FIELD(arg1, u8 *, 0x115) == 7) {
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA00_program_800B82B0_1);
            M2C_FIELD(arg1, u8 *, 0x115) = 1U;
            func_800F653C_program_800B82B0_1(arg1, 1);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DAE4_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x3:
        if (M2C_FIELD(arg1, u8 *, 0x119) == 7) {
            var_s0 = M2C_FIELD(arg1, u16 *, 0xCC) + M2C_FIELD(arg0, u16 *, 0x4A);
            if (var_s0 > 0x8000) {
                var_s0 = 0x8000;
            }
            M2C_FIELD(arg1, u16 *, 0xCC) = (u16) var_s0;
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA10_program_800B82B0_1);
            M2C_FIELD(arg1, u8 *, 0x119) = 5U;
            if (var_s0 != 0) {
                func_800F653C_program_800B82B0_1(arg1, 5);
            }
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DAE0_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x4:
        if (M2C_FIELD(arg1, u8 *, 0x118) == 7) {
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA0C_program_800B82B0_1);
            M2C_FIELD(arg1, u8 *, 0x118) = 4U;
            func_800F653C_program_800B82B0_1(arg1, 4);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DAD8_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x6:
        temp_v1_3 = M2C_FIELD(arg1, u8 *, 0x11D);
        if (temp_v1_3 < 0xAU) {
            temp_v0_2 = temp_v1_3 + M2C_FIELD(arg0, u8 *, 0x4B);
            M2C_FIELD(arg1, u8 *, 0x11D) = temp_v0_2;
            if ((u32) (temp_v0_2 & 0xFF) >= 0xBU) {
                M2C_FIELD(arg1, u8 *, 0x11D) = 0xAU;
            }
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA18_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 0);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB08_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x8:
        temp_v1_4 = M2C_FIELD(arg1, u8 *, 0x11E);
        if (temp_v1_4 < 0xAU) {
            temp_v0_3 = temp_v1_4 + M2C_FIELD(arg0, u8 *, 0x4B);
            M2C_FIELD(arg1, u8 *, 0x11E) = temp_v0_3;
            if ((u32) (temp_v0_3 & 0xFF) >= 0xBU) {
                M2C_FIELD(arg1, u8 *, 0x11E) = 0xAU;
            }
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA1C_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 1);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB0C_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0xA:
        temp_v1_5 = M2C_FIELD(arg1, u8 *, 0x120);
        if (temp_v1_5 == 0) {
            M2C_FIELD(arg1, u8 *, 0x120) = (u8) (temp_v1_5 + M2C_FIELD(arg0, u8 *, 0x4B));
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA24_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 3);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB14_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0xB:
        temp_v1_6 = M2C_FIELD(arg1, u8 *, 0x122);
        if (temp_v1_6 == 0) {
            M2C_FIELD(arg1, u8 *, 0x122) = (u8) (temp_v1_6 + M2C_FIELD(arg0, u8 *, 0x4B));
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA2C_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 5);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB1C_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0xC:
        temp_v1_7 = M2C_FIELD(arg1, u8 *, 0x123);
        if (temp_v1_7 < 0x63U) {
            temp_v0_4 = temp_v1_7 + M2C_FIELD(arg0, u8 *, 0x4B);
            M2C_FIELD(arg1, u8 *, 0x123) = temp_v0_4;
            if ((u32) (temp_v0_4 & 0xFF) >= 0x64U) {
                M2C_FIELD(arg1, u8 *, 0x123) = 0x63U;
            }
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA30_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 6);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB20_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0xD:
        temp_v1_8 = M2C_FIELD(arg1, u8 *, 0x121);
        if (temp_v1_8 == 0) {
            M2C_FIELD(arg1, u8 *, 0x121) = (u8) (temp_v1_8 + M2C_FIELD(arg0, u8 *, 0x4B));
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA28_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 4);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB18_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0xE:
        temp_v1_9 = M2C_FIELD(arg1, u8 *, 0x124);
        if (temp_v1_9 < 0xAU) {
            temp_v0_5 = temp_v1_9 + M2C_FIELD(arg0, u8 *, 0x4B);
            M2C_FIELD(arg1, u8 *, 0x124) = temp_v0_5;
            if ((u32) (temp_v0_5 & 0xFF) >= 0xBU) {
                M2C_FIELD(arg1, u8 *, 0x124) = 0xAU;
            }
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA34_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 7);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB24_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0xF:
        temp_v1_10 = M2C_FIELD(arg1, u8 *, 0x126);
        if (temp_v1_10 < 9U) {
            temp_v0_6 = temp_v1_10 + M2C_FIELD(arg0, u8 *, 0x4B);
            M2C_FIELD(arg1, u8 *, 0x126) = temp_v0_6;
            if ((u32) (temp_v0_6 & 0xFF) >= 0xAU) {
                M2C_FIELD(arg1, u8 *, 0x126) = 9U;
            }
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA3C_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 9);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB28_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x10:
        temp_v1_11 = M2C_FIELD(arg1, u8 *, 0x127);
        if (temp_v1_11 == 0) {
            M2C_FIELD(arg1, u8 *, 0x127) = (u8) (temp_v1_11 + M2C_FIELD(arg0, u8 *, 0x4B));
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DA40_program_800B82B0_1);
            func_800F65EC_program_800B82B0_1(arg1, 0xA);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB2C_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x14:
        if (((u8) M2C_FIELD(arg1, u8 *, 0xC8) >> 7) == 0) {
            var_s0_2 = (u16) M2C_FIELD(arg1, u8 *, 0xC8) + M2C_FIELD(arg0, u16 *, 0x4A);
            if (var_s0_2 > 0x8000) {
                var_s0_2 = 0x8000;
            }
            M2C_FIELD(arg1, u8 *, 0xC8) = var_s0_2;
            var_a3 = D_8012DABC_program_800B82B0_1;
block_152:
            var_s3 = 1;
            goto block_153;
        }
        if (temp_a0 == 0) {
            var_a3 = D_8012DAF4_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x15:
        var_s3 = 1;
        M2C_FIELD(arg1, s32 *, 0x178) += 1;
        var_a3 = D_8012DB94_program_800B82B0_1;
        goto block_153;
    case 0x16:
        if (((u8) M2C_FIELD(arg1, u16 *, 0xCC) >> 7) == 0) {
            var_s0_3 = M2C_FIELD(arg1, u16 *, 0xCC) + M2C_FIELD(arg0, u16 *, 0x4A);
            if (var_s0_3 > 0x8000) {
                var_s0_3 = 0x8000;
            }
            M2C_FIELD(arg1, u16 *, 0xCC) = (u16) var_s0_3;
            var_a3 = D_8012DAB4_program_800B82B0_1;
            goto block_152;
        }
        if (temp_a0 == 0) {
            var_a3 = D_8012DAF8_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x19:
        if (!(M2C_FIELD(arg1, u16 *, 0xDC) & 0x100)) {
            func_800F89E8_program_800B82B0_1(arg1);
            M2C_FIELD(arg1, s16 *, 0xDE) = 0x708;
            M2C_FIELD(arg1, u16 *, 0xDC) |= 0x100;
            var_a3 = D_8012DAC8_program_800B82B0_1;
            goto block_152;
        }
        break;
    case 0x23:
        if (M2C_FIELD(arg1, u16 *, 0xFC) == 0) {
            func_800F5DB8_program_800B82B0_1(arg1);
            var_a3 = D_8012DA94_program_800B82B0_1;
            goto block_152;
        }
        break;
    case 0x17:
        if (M2C_FIELD(arg1, u16 *, 0xFC) != 0) {
            temp_v1_12 = M2C_FIELD(arg1, u8 *, 0xE3);
            if (temp_v1_12 < 3U) {
                M2C_FIELD(arg1, u8 *, 0xE3) = (u8) (temp_v1_12 + 1);
                var_a3 = D_8012DA90_program_800B82B0_1;
                goto block_152;
            }
            if (temp_a0 == 0) {
                var_a3 = D_8012DAFC_program_800B82B0_1;
                goto block_153;
            }
        } else {
            temp_v1_13 = M2C_FIELD(arg1, u8 *, 0xF0);
            if (temp_v1_13 < 3U) {
                M2C_FIELD(arg1, u8 *, 0xF0) = (u8) (temp_v1_13 + 1);
                var_a3 = D_8012DA90_program_800B82B0_1;
                goto block_152;
            }
            if (temp_a0 == 0) {
                var_a3 = D_8012DAFC_program_800B82B0_1;
                goto block_153;
            }
        }
        break;
    case 0x18:
        temp_a1_2 = M2C_FIELD(arg1, s32 **, 0xAC);
        if ((u16) M2C_FIELD(arg1, u16 *, 0xC0) < (u16) M2C_FIELD(temp_a1_2, u16 *, 4)) {
            temp_a0_2 = M2C_FIELD(temp_a1_2, u16 *, 4);
            var_s0_4 = M2C_FIELD(arg1, u16 *, 0xC0) + M2C_FIELD(arg0, u16 *, 0x4A);
            if ((s32) temp_a0_2 < var_s0_4) {
                var_s0_4 = (s32) temp_a0_2;
            }
            M2C_FIELD(arg1, u16 *, 0xC0) = (u16) var_s0_4;
            var_a3 = D_8012DAC0_program_800B82B0_1;
            goto block_152;
        }
        if (temp_a0 == 0) {
            var_a3 = D_8012DAEC_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x1D:
        if (M2C_FIELD(arg1, u16 *, 0xFC) != 0) {
            if ((u16) M2C_FIELD(arg1, u16 *, 0xE4) < 0x800U) {
                var_s0_5 = M2C_FIELD(arg1, u16 *, 0xE4) + M2C_FIELD(arg0, u16 *, 0x4A);
                if (var_s0_5 >= 0x801) {
                    var_s0_5 = 0x800;
                }
                M2C_FIELD(arg1, u16 *, 0xE4) = (u16) var_s0_5;
                var_a3 = D_8012DAD4_program_800B82B0_1;
                goto block_152;
            }
            if (temp_a0 == 0) {
                var_a3 = D_8012DB00_program_800B82B0_1;
                goto block_153;
            }
        } else {
            if ((u16) M2C_FIELD(arg1, u16 *, 0xD0) < 0x800U) {
                var_s0_6 = M2C_FIELD(arg1, u16 *, 0xD0) + M2C_FIELD(arg0, u16 *, 0x4A);
                if (var_s0_6 >= 0x801) {
                    var_s0_6 = 0x800;
                }
                M2C_FIELD(arg1, u16 *, 0xD0) = (u16) var_s0_6;
                var_a3 = D_8012DAD4_program_800B82B0_1;
                goto block_152;
            }
            if (temp_a0 == 0) {
                var_a3 = D_8012DB00_program_800B82B0_1;
                goto block_153;
            }
        }
        break;
    case 0x20:
        if (M2C_FIELD(arg1, u16 *, 0xC4) == 0) {
            M2C_FIELD(arg1, u16 *, 0xC4) = 0x708U;
            var_s3 = 1;
            func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DB5C_program_800B82B0_1);
            func_800F92EC_program_800B82B0_1(arg1);
        } else if (temp_a0 == 0) {
            var_a3 = D_8012DB58_program_800B82B0_1;
            goto block_153;
        }
        break;
    case 0x22:
        if (M2C_FIELD(arg1, u16 *, 0xFC) != 0) {
            var_s0_7 = arg1;
            if (M2C_FIELD(arg1, s16 *, 0xFE) < 4) {
                var_a0 = 0;
loop_125:
                var_a0 += 1;
                if (M2C_FIELD(var_s0_7, s16 *, 0x10C) != 0) {
                    var_s0_7 += 2;
                    if (var_a0 >= 4) {

                    } else {
                        goto loop_125;
                    }
                } else {
                    func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DAC4_program_800B82B0_1);
                    M2C_FIELD(arg1, s16 *, 0xFE) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 0xFE) + 1);
                    var_s3 = 1;
                    M2C_FIELD(var_s0_7, s16 *, 0x10C) = (s16) ((u16) M2C_FIELD(var_s0_7, s16 *, 0x10C) + M2C_FIELD(arg0, u16 *, 0x4A));
                }
            } else if (temp_a0 == 0) {
                var_a3 = D_8012DB04_program_800B82B0_1;
                goto block_153;
            }
        } else {
            var_s0_8 = arg1;
            if (M2C_FIELD(arg1, s16 *, 0x102) < 4) {
                var_a0_2 = 0;
loop_132:
                var_a0_2 += 1;
                if (M2C_FIELD(var_s0_8, s16 *, 0x104) != 0) {
                    var_s0_8 += 2;
                    if (var_a0_2 >= 4) {

                    } else {
                        goto loop_132;
                    }
                } else {
                    func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DAC4_program_800B82B0_1);
                    M2C_FIELD(arg1, s16 *, 0x102) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 0x102) + 1);
                    var_s3 = 1;
                    M2C_FIELD(var_s0_8, s16 *, 0x104) = (s16) ((u16) M2C_FIELD(var_s0_8, s16 *, 0x104) + M2C_FIELD(arg0, u16 *, 0x4A));
                }
            } else if (temp_a0 == 0) {
                var_a3 = D_8012DB04_program_800B82B0_1;
                goto block_153;
            }
        }
        break;
    case 0x1A:
        if (M2C_FIELD(arg1, u8 *, 0xE0) == 0) {
            temp_v0_7 = D_8004013C + 1;
            D_8004013C = temp_v0_7;
            if ((s8) temp_v0_7 >= 0x15) {
                D_8004013C = 0x14;
            }
            var_a3 = D_8012DB7C_program_800B82B0_1;
            goto block_152;
        }
        break;
    case 0x21:
        var_a3_2 = D_8012DB8C_program_800B82B0_1;
block_143:
        func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, var_a3_2);
        if (M2C_FIELD(arg1, u8 *, 0xE0) == 0) {
            var_s3 = 1;
        }
        break;
    case 0x1E:
        var_a3_2 = D_8012DB90_program_800B82B0_1;
        goto block_143;
    case 0x1F:
        var_s3 = 1;
        func_800FFB04_program_800B82B0_1(arg1, 0x64, 0x50, D_8012DB80_program_800B82B0_1);
        func_800D0184_program_800B82B0_1(D_80127CE8_program_800B82B0_1, 0x31, 3);
        break;
    case 0x5:
    case 0x9:
    case 0x13:
    case 0x1C:
        var_s3 = 1;
        var_a3 = D_8012DB84_program_800B82B0_1;
        D_8012D8A0_program_800B82B0_1 += 1;
        goto block_153;
    case 0x7:
        var_a3 = D_8012DB88_program_800B82B0_1;
        goto block_152;
    }
    if (var_s3 != 0) {
        func_800F0D20_program_800B82B0_1(arg0);
        temp_a3 = (M2C_FIELD(arg0, u8 *, 0x48) * 4) + D_8012D7D0_program_800B82B0_1;
        temp_a0_3 = *temp_a3;
        if (temp_a0_3 != -1) {
            if (gPhase == 2) {
                if (gMenuSlotIndex != 0x14) {
                    goto block_164;
                }
            } else if ((gPhase == 1) || (gPhaseFlags & 0x800)) {
                if (M2C_FIELD(arg1, u8 *, 0xE0) == 0) {
                    sfxStart(temp_a0_3, 0, 0x3F800000, temp_a3);
                }
            } else {
block_164:
                sfxStart3D(*temp_a3, D_8014C5A0_program_800B82B0_1, arg1, 0, D_800B97F0_program_800B82B0_1);
            }
        }
        temp_a0_4 = M2C_FIELD(arg0, s16 *, 0x46);
        if (temp_a0_4 != -1) {
            temp_s2 = D_8014E4DC_program_800B82B0_1 + (temp_a0_4 * 0x14);
            temp_s0_2 = M2C_FIELD(temp_s2, s32 **, 4);
            temp_s1 = M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x58) + (M2C_FIELD(temp_s0_2, u8 *, 1) * 0x10);
            temp_a0_5 = M2C_FIELD(temp_s1, s16 *, 6);
            if (temp_a0_5 != -1) {
                func_800DBBDC_program_800B82B0_1(M2C_FIELD(D_8014B970_program_800B82B0_1, s32 *, 0x74) + (temp_a0_5 * 0x10));
            }
            temp_v1_14 = M2C_FIELD(temp_s1, u8 *, 2);
            if (temp_v1_14 == 2) {
                func_800F0AF0_program_800B82B0_1(temp_s0_2);
                func_800F0BEC_program_800B82B0_1(temp_s2);
                func_800F0B94_program_800B82B0_1(temp_s2);
                return var_s3;
            }
            if (temp_v1_14 == 1) {
                M2C_FIELD(temp_s0_2, s16 *, 4) = 0x7D00;
                M2C_FIELD(temp_s0_2, s8 *, 0) = 0;
                M2C_FIELD(temp_s2, s16 *, 2) = -1;
            } else {
                M2C_FIELD(temp_s0_2, s16 *, 4) = 0x7D00;
                M2C_FIELD(temp_s0_2, s8 *, 0) = 0;
                M2C_FIELD(temp_s2, s32 **, 4) = NULL;
                func_800F0B24_program_800B82B0_1(temp_s0_2);
            }
            goto block_173;
        }
block_173:
        /* Duplicate return node #174. Try simplifying control flow for better match */
        return var_s3;
    }
    return var_s3;
}

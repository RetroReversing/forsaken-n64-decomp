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

extern s16 gPhase;
extern s32 gPhaseFlags;
extern u8 D_8004013C[];
extern s16 gSceneStepTable[4];
extern s32 D_8014E308_program_800B82B0_1;
M2C_UNK func_800C756C_program_800B82B0_1(s8, M2C_UNK); /* extern */
M2C_UNK func_800F5E20_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F8C04_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800FFB04_program_800B82B0_1(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8011A6C8_program_800B82B0_1(s32, M2C_UNK); /* extern */
M2C_UNK func_8011B6E0_program_800B82B0_1(void *);   /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);        /* extern */
extern u8 D_8008ED6C;
extern f32 D_800B98F4_program_800B82B0_1;
extern M2C_UNK D_8012A368_program_800B82B0_1;
extern s32 D_8012DAA8_program_800B82B0_1;
extern s32 D_8012DAAC_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern M2C_UNK gAvailablePadIndices;

void func_800F9388_program_800B82B0_1(void *arg0, s32 arg1) {
    M2C_UNK var_a0;
    s32 temp_a1_2;
    u16 temp_a1;
    u16 temp_v0_2;
    u16 temp_v0_4;
    u16 temp_v1;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_v0_3;
    u32 temp_v0_5;
    void *temp_v0;

    if ((gPhase != 9) && !(D_8014E308_program_800B82B0_1 & 0x4000) && !(M2C_FIELD(arg0, s32 *, 0xDC) & 0xC0000)) {
        M2C_FIELD(arg0, s8 *, 0xF1) = 8;
        temp_v0 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x750) + (s8 *)&D_8014C5A0_program_800B82B0_1;
        M2C_FIELD(temp_v0, f32 *, 0x740) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x740) + D_800B98F4_program_800B82B0_1);
        if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
            func_800C756C_program_800B82B0_1(*(M2C_FIELD(arg0, s16 *, 0xF4) + (s8 *)&gAvailablePadIndices), 2);
        }
        if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
            temp_a1 = M2C_FIELD(arg0, u16 *, 0xC0);
            temp_a0 = temp_a1 & 0xFFFF;
            if (temp_a0 < (u32) (arg1 & 0xFFFF)) {
                temp_a1_2 = arg1 - temp_a1;
                temp_v1 = M2C_FIELD(arg0, u16 *, 0xC2);
                temp_a0_2 = temp_v1 & 0xFFFF;
                M2C_FIELD(arg0, u16 *, 0xC0) = 0U;
                if ((u32) (temp_a1_2 & 0xFFFF) < temp_a0_2) {
                    temp_v0_2 = temp_v1 - temp_a1_2;
                    M2C_FIELD(arg0, u16 *, 0xC2) = temp_v0_2;
                    temp_v0_3 = ((u32) (temp_v0_2 & 0xFFFF) >> 4) & 0xFFFF;
                    if (((u32) (temp_a0_2 >> 4) >= 0x20U) && (temp_v0_3 != 0) && (temp_v0_3 < 0x20U)) {
                        func_800FFB04_program_800B82B0_1(arg0, 0x190, 0xA0, D_8012DAAC_program_800B82B0_1);
                        if (gPhase == 1) {
                            var_a0 = 0x53;
                            if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
                                goto block_21;
                            }
                        }
                    }
                } else {
                    M2C_FIELD(arg0, u16 *, 0xC2) = 0U;
                    M2C_FIELD(arg0, u16 *, 0xDA) = (u16) (M2C_FIELD(arg0, u16 *, 0xDA) + 1);
                    if (M2C_FIELD(arg0, u16 *, 0xC4) != 0) {
                        M2C_FIELD(arg0, u16 *, 0xC4) = 0U;
                        if (gPhase == 1) {
                            if (M2C_FIELD(&D_8014C5A0_program_800B82B0_1, s32 *, 0x14) == arg0) {
                                if (!(gPhaseFlags & 0x40000)) {
                                    goto block_26;
                                }
                            } else {
                                goto block_27;
                            }
                        } else {
block_26:
block_27:
                            func_8011A6C8_program_800B82B0_1(*((gSceneStepTable[M2C_FIELD(arg0, s16 *, 0xF4)] * 4) + (s8 *)&D_8012A368_program_800B82B0_1), 0);
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
                        func_800C756C_program_800B82B0_1(*(M2C_FIELD(arg0, s16 *, 0xF4) + (s8 *)&gAvailablePadIndices), 3);
                    }
                    M2C_FIELD(arg0, s16 *, 0xF8) = 0xF0;
                    if (M2C_FIELD(arg0, u16 *, 0xFC) != 0) {
                        func_800F5E20_program_800B82B0_1(arg0);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
                        func_800F8C04_program_800B82B0_1(arg0);
                    }
                    M2C_FIELD(arg0, s32 *, 0xDC) = (s16) ((u16) M2C_FIELD(arg0, s32 *, 0xDC) | 4);
                    M2C_FIELD(arg0, s32 *, 0x168) = (s32) (M2C_FIELD(arg0, s32 *, 0x168) & 0xFFFDFFFF);
                    if ((gPhase != 1) || (M2C_FIELD(arg0, u8 *, 0xE0) == 0)) {
                        func_8011B6E0_program_800B82B0_1(arg0);
                    }
                    if ((gPhase == 1) && (M2C_FIELD(arg0, u8 *, 0xE0) == 0)) {
                        if (!(gPhaseFlags & 0x200)) {
                            if (D_8008ED6C != 0x12) {
                                *D_8004013C -= 1;
                            }
                        }
                        if ((s8) *D_8004013C <= 0) {
                            *D_8004013C = -1U;
                        }
                    }
                }
            } else {
                temp_v0_4 = temp_a1 - arg1;
                M2C_FIELD(arg0, u16 *, 0xC0) = temp_v0_4;
                temp_v0_5 = ((u32) (temp_v0_4 & 0xFFFF) >> 4) & 0xFFFF;
                if (((u32) (temp_a0 >> 4) >= 0x20U) && (temp_v0_5 != 0) && (temp_v0_5 < 0x20U)) {
                    func_800FFB04_program_800B82B0_1(arg0, 0x12C, 0xA0, D_8012DAA8_program_800B82B0_1);
                    if (gPhase == 1) {
                        var_a0 = 0x66;
                        if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
block_21:
                            sfxStart(var_a0, 0, 0x3F800000);
                        }
                    }
                }
            }
        }
    }
}

/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s16 gPhase;
extern s32 gPhaseFlags;
extern u8 gPlayerFrags[];
extern u8 D_8004013C[];
extern s16 gSceneStepTable[4];
s32 func_800C756C_program_800B82B0_1();
s32 func_800F5E20_program_800B82B0_1();
s32 func_800F8C04_program_800B82B0_1();
s32 func_8011A6C8_program_800B82B0_1();
s32 func_8011B6E0_program_800B82B0_1();
extern u8 D_8008ED6C;
extern char D_8012A368_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern s32 gAvailablePadIndices;

typedef struct {
    char pad0[0x14];
    void *m14;
} Rec_func_800F54C0_program_800B82B0_1_D_8014C5A0_program_800B82B0_1;
typedef struct {
    char pad0[0xC2];
    s16 mC2;
    u16 mC4;
    char padC6[0x14];
    u16 mDA;
    u16 mDC;
    s16 mDE;
    u8 mE0;
    char padE1[0x13];
    s16 mF4;
    char padF6[0x2];
    s16 mF8;
    char padFA[0x2];
    u16 mFC;
    char padFE[0x6A];
    s32 m168;
} Rec_func_800F54C0_program_800B82B0_1_temp_s0;

void func_800F54C0_program_800B82B0_1(void) {
    void *temp_s0;

    temp_s0 = (((Rec_func_800F54C0_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m14);
    (((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mC2) = 0;
    (((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mDA) += 1;
    if ((((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mC4) != 0) {
        (((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mC4) = 0U;
        if (gPhase == 1) {
            if ((((Rec_func_800F54C0_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m14) == temp_s0) {
                if (!(gPhaseFlags & 0x40000)) {
                    goto block_4;
                }
            } else {
                goto block_5;
            }
        } else {
block_4:
block_5:
            func_8011A6C8_program_800B82B0_1(*((gSceneStepTable[(((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mF4)] * 4) + (s8 *)&D_8012A368_program_800B82B0_1), 0);
        }
    }
    if ((((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mE0) == 0) {
        func_800C756C_program_800B82B0_1(*((((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mF4) + (s8 *)&gAvailablePadIndices), 3);
    }
    (((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mF8) = 0xF0;
    if ((((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mFC) != 0) {
        func_800F5E20_program_800B82B0_1(temp_s0);
    }
    if ((((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mDE) > 0) {
        func_800F8C04_program_800B82B0_1(temp_s0, 0xFFFD0000);
    }
    (((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->mDC) |= 4;
    (((Rec_func_800F54C0_program_800B82B0_1_temp_s0 *) temp_s0)->m168) &= 0xFFFDFFFF;
    func_8011B6E0_program_800B82B0_1(temp_s0, 0xFFFDFFFF);
    if (!(gPhaseFlags & 0x200)) {
        if (D_8008ED6C != 0x12) {
            *D_8004013C -= 1;
        }
    }
    if ((s8) *D_8004013C <= 0) {
        *D_8004013C = -1U;
    }
    *gPlayerFrags = -1U;
}

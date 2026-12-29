/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s8 D_8014C590_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern u16 D_8014EB1A_program_800B82B0_1;
extern s16 D_8014EB1C_program_800B82B0_1;
extern u16 gPhase;
extern s32 gPhaseFlags;
extern u16 gSceneStepRemaining;
extern u16 gSceneStepStride;

typedef struct {
    s32 m0;
    char pad4[0x6];
    s8 mA;
    char padB[0x1];
    s32 mC;
    char pad10[0x6];
    s8 m16;
    char pad17[0x1];
    s32 m18;
    char pad1C[0x6];
    s8 m22;
    char pad23[0x1];
    s32 m24;
    char pad28[0x6];
    s8 m2E;
} Rec_func_800FB2D0_program_800B82B0_1_D_80157160_program_800B82B0_1;
extern Rec_func_800FB2D0_program_800B82B0_1_D_80157160_program_800B82B0_1 D_80157160_program_800B82B0_1;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    u8 mA;
    s8 mB;
    s8 mC;
} Rec_func_800FB2D0_program_800B82B0_1_D_80157190_program_800B82B0_1;
extern Rec_func_800FB2D0_program_800B82B0_1_D_80157190_program_800B82B0_1 D_80157190_program_800B82B0_1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800FB2D0_program_800B82B0_1_gSortKeys;
extern Rec_func_800FB2D0_program_800B82B0_1_gSortKeys gSortKeys;
typedef struct {
    char pad0[0x1];
    u8 m1;
} Rec_func_800FB2D0_program_800B82B0_1_gMenuSlotIndex;
extern Rec_func_800FB2D0_program_800B82B0_1_gMenuSlotIndex gMenuSlotIndex;

void func_800FB2D0_program_800B82B0_1(void) {
    s16 temp_a0_2;
    s16 temp_v0;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 temp_v1_7;
    s16 temp_v1_8;
    s16 var_v1;
    s32 temp_a0;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;

    temp_v0 = gPhase - 1;
    switch (temp_v0) {
    case 7:
        D_8014C590_program_800B82B0_1 = 1;
        temp_v1 = gSceneStepRemaining + 1;
        D_8014EB1C_program_800B82B0_1 = temp_v1;
        temp_v1_2 = temp_v1 + gSceneStepStride;
        D_8014EB18_program_800B82B0_1 = temp_v1_2;
        D_8014EB1A_program_800B82B0_1 = gSceneStepStride;
        var_v1 = temp_v1_2;
        var_v0 = gPhaseFlags | 0x44;
block_6:
        gPhaseFlags = var_v0;
        temp_a0 = D_8014E308_program_800B82B0_1 & ~0x800;
        var_a1 = temp_a0 | 0x400;
        D_8014E308_program_800B82B0_1 = var_a1;
        if (var_v1 != 1) {
            D_8014E308_program_800B82B0_1 = temp_a0 | 0x600;
        } else {
block_9:
            D_8014E308_program_800B82B0_1 = var_a1 & ~0x200;
        }
        break;
    case 6:
        D_8014C590_program_800B82B0_1 = 1;
        D_8014EB1C_program_800B82B0_1 = 0;
        D_8014EB1A_program_800B82B0_1 = gSceneStepStride;
        D_8014EB18_program_800B82B0_1 = (s16) gSceneStepStride;
        gPhaseFlags |= 0x44;
        temp_v1_3 = D_8014E308_program_800B82B0_1 & ~0x800;
        var_a1 = temp_v1_3 | 0x400;
        D_8014E308_program_800B82B0_1 = var_a1;
        if ((s16) gSceneStepStride != 1) {
            var_v0_2 = temp_v1_3 | 0x600;
block_11:
            D_8014E308_program_800B82B0_1 = var_v0_2;
        } else {
            goto block_9;
        }
        break;
    case 8:
        D_8014C590_program_800B82B0_1 = 1;
        temp_v1_4 = gSceneStepRemaining + 1;
        D_8014EB1C_program_800B82B0_1 = temp_v1_4;
        temp_v1_5 = temp_v1_4 + gSceneStepStride;
        D_8014EB18_program_800B82B0_1 = temp_v1_5;
        D_8014EB1A_program_800B82B0_1 = gSceneStepStride;
        var_v1 = temp_v1_5;
        var_v0 = gPhaseFlags | 0x40;
        goto block_6;
    case 0:
        D_8014C590_program_800B82B0_1 = 1;
        D_8014EB1A_program_800B82B0_1 = 0;
        temp_a0_2 = gSceneStepRemaining + 1;
        D_8014EB1C_program_800B82B0_1 = temp_a0_2;
        D_8014EB18_program_800B82B0_1 = temp_a0_2;
        gPhaseFlags |= 0x40;
        temp_v1_6 = D_8014E308_program_800B82B0_1 & ~0x800;
        var_a1 = temp_v1_6 | 0x400;
        D_8014E308_program_800B82B0_1 = var_a1;
        if (temp_a0_2 == 1) {
            goto block_9;
        }
        var_v0_2 = temp_v1_6 | 0x600;
        goto block_11;
    case 1:
        temp_v1_7 = gSceneStepRemaining + 1;
        D_8014EB1C_program_800B82B0_1 = temp_v1_7;
        D_8014EB1A_program_800B82B0_1 = gSceneStepStride;
        D_8014EB18_program_800B82B0_1 = temp_v1_7 + gSceneStepStride;
        gPhaseFlags |= 0x40;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        D_8014C590_program_800B82B0_1 = 1;
        temp_v1_8 = gSceneStepRemaining + 1;
        D_8014EB1C_program_800B82B0_1 = temp_v1_8;
        D_8014EB1A_program_800B82B0_1 = gSceneStepStride;
        D_8014EB18_program_800B82B0_1 = temp_v1_8 + gSceneStepStride;
        gPhaseFlags |= 0x40;
        D_8014E308_program_800B82B0_1 |= 0xE00;
        break;
    }
    D_80157160_program_800B82B0_1.m2E = 0;
    D_80157160_program_800B82B0_1.m22 = 0;
    D_80157160_program_800B82B0_1.m16 = 0;
    D_80157160_program_800B82B0_1.mA = 0;
    D_80157160_program_800B82B0_1.m24 = 0x10;
    D_80157160_program_800B82B0_1.m18 = 0x10;
    D_80157160_program_800B82B0_1.mC = 0x10;
    D_80157160_program_800B82B0_1.m0 = 0x10;
    D_80157190_program_800B82B0_1.mC = 0x1D;
    D_80157190_program_800B82B0_1.m0 = 0x12C;
    D_80157190_program_800B82B0_1.m2 = 0x5A0;
    D_80157190_program_800B82B0_1.m4 = 0x96;
    D_80157190_program_800B82B0_1.m6 = 0x800;
    D_80157190_program_800B82B0_1.m8 = 0x800;
    D_80157190_program_800B82B0_1.mB = 0;
    gSortKeys.mC = 0.0f;
    gSortKeys.m8 = 0.0f;
    gSortKeys.m4 = 0.0f;
    gSortKeys.m0 = 0.0f;
    D_80157190_program_800B82B0_1.mA = (u8) gMenuSlotIndex.m1;
}

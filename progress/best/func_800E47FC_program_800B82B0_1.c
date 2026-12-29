/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_8014E308_program_800B82B0_1;

typedef struct {
    char pad0[0xA];
    u8 mA;
} Rec_func_800E47FC_program_800B82B0_1_D_80157190_program_800B82B0_1;
extern Rec_func_800E47FC_program_800B82B0_1_D_80157190_program_800B82B0_1 D_80157190_program_800B82B0_1;

void func_800E47FC_program_800B82B0_1(void) {
    u8 temp_v0;

    D_8014E308_program_800B82B0_1 = D_8014E308_program_800B82B0_1 & ~0x20 & ~0x4000 & 0xFFFF7FFF;
    temp_v0 = D_80157190_program_800B82B0_1.mA + 1;
    D_80157190_program_800B82B0_1.mA = temp_v0;
    if ((u32) (temp_v0 & 0xFF) >= 2U) {
        D_80157190_program_800B82B0_1.mA = 0U;
    }
}

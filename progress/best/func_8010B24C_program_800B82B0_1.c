/* fitted from the matched look-alike func_800E4B10_program_800B82B0_1 (76% similar) by autopilot; 1920 with the settings that one is built with: sn-n64-272-0004 -G4 -mips3 -O2 -mgas -meb -mhard-float */
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800C4628_program_800B82B0_1;
extern f32 D_800C4634_program_800B82B0_1;

typedef struct {
    s32 m0;
    char pad4[0x8];
    s32 mC;
} Rec_func_800E4B10_program_800B82B0_1_arg0;
typedef struct {
  char pad_0[0x4];
  s32 mC;
  s32 m4;
  char pad_C[0x4];
} Rec_func_800E4B10_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800E4B10_program_800B82B0_1_arg2;

void func_8010B24C_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;


    temp_ft0 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg0 *) arg0)->mC) * D_800C4628_program_800B82B0_1;
    temp_fv0 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg1 *) arg1)->mC) * D_800C4628_program_800B82B0_1;
    temp_ft2 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg1 *) arg1)->m4) * D_800C4628_program_800B82B0_1;
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->mC) = (s32) (temp_ft0 * temp_fv0 * D_800C4634_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) (temp_ft1 * temp_fv0 * D_800C4634_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) (temp_ft0 * temp_ft2 * D_800C4634_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) (temp_ft1 * temp_ft2 * D_800C4634_program_800B82B0_1);
}

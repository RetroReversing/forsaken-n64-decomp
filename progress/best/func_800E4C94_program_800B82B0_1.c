/* fitted from the matched look-alike func_800E4B10_program_800B82B0_1 (82% similar) by autopilot; 1830 with the settings that one is built with: sn-n64-272-0004 -G4 -mips3 -O2 -mgas -meb -mhard-float */
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800B9130_program_800B82B0_1;
extern f32 D_800B9134_program_800B82B0_1;

typedef struct {
  s32 m0;
  s32 mC;
  char pad_8[0x8];
} Rec_func_800E4B10_program_800B82B0_1_arg0;
typedef struct {
  char pad_0[0x8];
  s32 mC;
  s32 m4;
} Rec_func_800E4B10_program_800B82B0_1_arg1;
typedef struct {
  s32 mC;
  s32 m0;
  s32 m4;
  s32 m8;
} Rec_func_800E4B10_program_800B82B0_1_arg2;

void func_800E4C94_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;

    temp_ft1 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg0 *) arg0)->m0) * D_800B9130_program_800B82B0_1;
    temp_ft0 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg0 *) arg0)->mC) * D_800B9130_program_800B82B0_1;
    temp_fv0 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg1 *) arg1)->mC) * D_800B9130_program_800B82B0_1;
    temp_ft2 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg1 *) arg1)->m4) * D_800B9130_program_800B82B0_1;
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->mC) = (s32) (temp_ft0 * temp_fv0 * D_800B9134_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) (temp_ft1 * temp_fv0 * D_800B9134_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) (temp_ft0 * temp_ft2 * D_800B9134_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) (temp_ft1 * temp_ft2 * D_800B9134_program_800B82B0_1);
}

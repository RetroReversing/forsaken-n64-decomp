/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
typedef struct Vec3i { s32 x, y, z; } Vec3i;
extern Vec3i gSfxRelPos;
s32 func_80105BCC_program_800B82B0_1();
s32 func_8010B24C_program_800B82B0_1();
extern s32 D_801319A0_program_800B82B0_1;
extern s16 D_8014B98A_program_800B82B0_1;

typedef struct {
    char pad0[0x6];
    s16 m6;
    char pad8[0x4];
    s16 mC;
    s16 mE;
    s16 m10;
} Rec_func_8011A87C_program_800B82B0_1_var_t0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_8011A87C_program_800B82B0_1_arg2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_8011A87C_program_800B82B0_1_arg4;

s32 func_8011A87C_program_800B82B0_1(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    s32 sp20;
    s16 temp_s4;
    s32 var_s1;
    void **var_s2;
    void *var_t0;

    var_t0 = arg0;
    if (D_8014B98A_program_800B82B0_1 != 0) {
        var_s2 = var_t0 + 0x14;
        if (var_t0 == NULL) {
            return 0;
        }
        temp_s4 = (((Rec_func_8011A87C_program_800B82B0_1_var_t0 *) var_t0)->m6);
        var_s1 = 0;
        if (temp_s4 >= 0) {
loop_6:
            gSfxRelPos.x = (((Rec_func_8011A87C_program_800B82B0_1_var_t0 *) var_t0)->mC) - (((Rec_func_8011A87C_program_800B82B0_1_arg2 *) arg2)->m0);
            gSfxRelPos.y = (((Rec_func_8011A87C_program_800B82B0_1_var_t0 *) var_t0)->mE) - (((Rec_func_8011A87C_program_800B82B0_1_arg2 *) arg2)->m2);
            gSfxRelPos.z = (((Rec_func_8011A87C_program_800B82B0_1_var_t0 *) var_t0)->m10) - (((Rec_func_8011A87C_program_800B82B0_1_arg2 *) arg2)->m4);
            func_8010B24C_program_800B82B0_1(&gSfxRelPos, &gSfxRelPos);
            sp18 = (u16) ((s32) (arg1 * gSfxRelPos.x) >> 0xC);
            sp1A = (u16) ((s32) (arg1 * gSfxRelPos.y) >> 0xC);
            sp1C = (u16) ((s32) (arg1 * gSfxRelPos.z) >> 0xC);
            var_s1 += 1;
            if (func_80105BCC_program_800B82B0_1(arg3, arg2, &sp18, &sp20, 0) == 0) {
                var_t0 = *var_s2;
                var_s2 += 1;
                if (temp_s4 < var_s1) {
                    goto block_8;
                }
                goto loop_6;
            }
            (((Rec_func_8011A87C_program_800B82B0_1_arg4 *) arg4)->m0) = (s16) ((u16) (((Rec_func_8011A87C_program_800B82B0_1_arg2 *) arg2)->m0) + sp18);
            (((Rec_func_8011A87C_program_800B82B0_1_arg4 *) arg4)->m2) = (s16) ((u16) (((Rec_func_8011A87C_program_800B82B0_1_arg2 *) arg2)->m2) + sp1A);
            (((Rec_func_8011A87C_program_800B82B0_1_arg4 *) arg4)->m4) = (s16) ((u16) (((Rec_func_8011A87C_program_800B82B0_1_arg2 *) arg2)->m4) + sp1C);
            return D_801319A0_program_800B82B0_1;
        }
        goto block_8;
    }
block_8:
    return 0;
}

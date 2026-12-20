void guScaleF(void *, f32, f32, f32);
void guTranslateF(void *, f32, f32, f32);
s32 func_800C5AE8();
s32 guMtxCatF();
s32 guMtxF2L();
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_8004011C;
extern f32 D_800B8A9C;
extern f32 D_800B8AA0;
extern f32 D_800B8AA4;
extern u16 gSceneStateFlags;
extern s16 gFadeProgress;
extern s32 D_800E54C0[][2];

void func_800C5B4C(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u16 arg5, f32 arg6) {
    u32 lc0_;

    u8 sp10[0x40];
    u8 sp50[0x40];
    f32 temp_ft0;
    f32 var_fs0;
    s16 var_s0_2;
    s32 temp_s1;
    short var_s0 ;
    f32 f_x;
    f32 f_y;
    f32 f_z;

    f_x = arg1;
    f_y = arg2;
    f_z = arg3;
    var_s0 = arg5;
    if (arg0 != 0) var_s0_2 = *(s16 *)arg0;
    do { temp_s1 = func_800C5AE8(arg0);
    do { do { if (gSceneStateFlags & 8) {
        var_s0 = (u16) (s32) ((f32) gFadeProgress * D_800B8AA0);
    } } while (0); } while (0); temp_ft0 = arg6 * 0.75f; } while (0);
    if ((s16) var_s0 != 6) {
        if ((s16) var_s0 != 0) {
            s16 var_s0_2_a1;
            if ((s16) var_s0 >= 7) {
                var_s0_2_a1 = var_s0 - 5;
            } else {
                var_s0_2_a1 = 5 - var_s0;
            }
            var_fs0 = temp_ft0 * ((f32) var_s0_2_a1 * D_800B8AA4);
        } else {
            var_fs0 = temp_ft0;
        }
        guTranslateF(sp10, f_x, f_y, f_z);
        if (arg0 != NULL) {
            guMtxCatF(arg0, sp10, sp10);
        }
        guScaleF(sp50, var_fs0, var_fs0, var_fs0);
        guMtxCatF(sp50, sp10, sp10);
        do { guMtxF2L(sp10, temp_s1); } while (0); lc0_ = 0x01040040;
        D_8004011C->words.w0 = lc0_;
        do { D_8004011C->words.w1 = temp_s1; } while (0);
        D_8004011C->words.w0 = 0x06000000;
        D_8004011C++;

        D_8004011C->words.w1 = *(s32 *)D_800E54C0[arg4][0];
        D_8004011C->words.w0 = 0xBD000000;
        D_8004011C++;
        D_8004011C->words.w1 = 0;
        D_8004011C++;
    }
}

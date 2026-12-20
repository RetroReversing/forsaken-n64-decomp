extern u32 D_80000880;
extern f32 gSfx3DSlotDefaultTimeF32;
extern s16 D_800233B2;
extern f32 gSfxVolumeLevel;
extern void *pfsErrorMsg;
extern u32 D_80047DE0;
extern u32 D_80047E40;
extern s32 D_8012DCC0;
extern s32 D_8014BC10;
void sfxStart(u32, void (*)(), f32);
void osSendMesg(void *, void *, s32);
s16 func_800E4A30(s32);
void func_8010B144(s32, s16 *, void *);
s32 func_8010B8E4(void *);
f32 sqrtf(f32);

void func_800078BC(u32 arg0, void *arg1, void *arg2, void (*arg3)(), f32 arg4) {
    s16 sp10[3];
    void (**var_s2)();
    u32 *var_s1;
    f32 temp_fs0;
    s16 flag;
    s16 temp_v0;
    s16 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 temp_fv1;

    flag = D_800233B2;
    temp_fs0 = gSfxVolumeLevel * arg4;
    if (flag == 0) {
        if (arg0 >= 0x87U) {
            pfsErrorMsg = &D_80000880;
            *(s32 *)(s32)D_800233B2 = -1;
        }
        if (D_8012DCC0 != 0) {
            sfxStart(arg0, arg3, arg4);
            return;
        }
        var_s1 = &D_80047E40;
        var_v1 = 0;
        var_s2 = (void (**)())((u8 *)&D_80047E40 + 0x14);
        do {
            var_v1 += 1;
            if (var_s1[0] == 0) {
                sp10[0] = ((u16 *)arg2)[0] - ((u16 *)(*(void **)arg1))[0];
                sp10[1] = ((u16 *)arg2)[1] - ((u16 *)(*(void **)arg1))[1];
                sp10[2] = ((u16 *)arg2)[2] - ((u16 *)(*(void **)arg1))[2];
                func_8010B144(((s32 *)arg1)[2], sp10, &D_8014BC10);
                temp_v0 = func_800E4A30((D_8014BC10 + ((s32 *)&D_8014BC10)[2]));
                var_s0 = -0x400;
                if (temp_v0 >= -0x400) {
                    var_s0 = 0x400;
                    if (temp_v0 < 0x401) {
                        var_s0 = temp_v0;
                    }
                }
                if (D_8014BC10 < 0) {
                    var_s0 = -var_s0;
                }
                var_v0 = var_s0 * 0x3F;
                if (var_v0 < 0) {
                    var_v0 += 0x3FF;
                }
                temp_fv1 = (s32)sqrtf((f32)func_8010B8E4(&D_8014BC10));
                if (temp_fv1 < 0x2001) {
                    var_v0_2 = temp_fv1 * 0x5DC0;
                    if (var_v0_2 < 0) {
                        var_v0_2 += 0x1FFF;
                    }
                    var_v1_2 = 0x61A8 - (var_v0_2 >> 0xD);
                } else {
                    var_v1_2 = 0x3E8;
                }
                var_v1_3 = (s32)((f32)var_v1_2 * temp_fs0);
                if (var_v1_3 >= 0x3E9) {
                    if (var_v1_3 >= 0x61A9) {
                        var_v1_3 = 0x61A8;
                    }
                    if (arg0 >= 0x44U) {
                        var_v1_3 += 0x1E57;
                    }
                    var_s1[2] = arg0;
                    *(f32 *)&var_s1[3] = 0.7f;
                    *((s8 *)var_s1 + 0x13) = 0;
                    *((s8 *)var_s1 + 0x12) = (s8)((var_v0 >> 0xA) + 0x3F);
                    *(s16 *)((u8 *)var_s1 + 0x10) = (s16)var_v1_3;
                    *var_s2 = arg3;
                    var_s1[0] = 2;
                    osSendMesg(&D_80047DE0, var_s1, 0);
                    return;
                }
                break;
            }
            var_s2 += 6;
            var_s1 += 6;
        } while (var_v1 < 0x10);
        if (arg3 != NULL) {
            arg3();
        }
    }
}

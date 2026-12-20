s32 func_800C8684();
extern f32 D_800B8B40;
extern f32 D_800B8B44;
extern u16 gSceneStateFlags;
extern s16 gFadeProgress;

void func_800C8418(u8 *arg0, u8 *arg1, u16 arg2, s16 arg3, u8 arg4, f32 unused_parameter, u8 arg5, u8 arg6, s32 arg7) {
    u8 v;
    s32 x;
    s16 xx;
    
    u8 c;
    s32 temp;

    temp = arg7 & 0xFF;
    if (gFadeProgress >= temp) {
        v = 0;
    } else {
        v = arg7 - *((u8 *)&gFadeProgress + 1);
    }
    if (gSceneStateFlags & 8) {
        if ((v & 0xFF) != 0) {
            v = (u32)((f32)(v & 0xFF) * 0.6666667f);
        }
    }
    x = arg2;
    c = *arg1;
    if (c != 0) {
        do {
            do { arg1++; } while (0);
            if (!(gSceneStateFlags & 8)) {
                do { xx = (s16)x; } while (0);
            } else {
                func_800C8684(arg0, (s16)(x - gFadeProgress / 30), arg3, (c - 0x20) & 0xFF, arg4 & 0xFF, arg5 & 0xFF, arg6 & 0xFF, v & 0xFF);
                do { xx = x + gFadeProgress / 30; } while (0);
            }
            do { x += func_800C8684(arg0, xx, arg3, (c - 0x20) & 0xFF, arg4 & 0xFF, arg5 & 0xFF, arg6 & 0xFF, v & 0xFF); } while (0);
            if (*arg1 == 0xA) {
                arg1++;
                x = arg2;
                arg3 += *arg0;
            }
            c = *arg1;
        } while (c != 0);
    }
}

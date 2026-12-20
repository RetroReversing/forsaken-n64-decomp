static __inline__ u8 __repair_inline(u8 a) { return a; }
s32 func_800C88B0();
extern f32 D_800B8B5C;
extern f32 D_800B8B60;
extern u16 gSceneStateFlags;
extern s16 gFadeProgress;
extern void *gDisplayListWritePtr;

void func_800C8BE0(u8 *arg0, void *arg1, u16 arg2, s16 arg3_in, u16 arg4, u8 arg5, u8 arg6, u8 arg7, s32 arg8) {
  s16 arg3;
    s32 sp18 ;
    
    short var_s3 ;
    
    u8 c;
    s32 a1;
    s32 v;
    u16 idx;
    
    f32 f;
    var_s3 = arg2;
  arg3 = arg3_in;
    sp18 = arg2;
    if ((arg8 & 0xFF) <= gFadeProgress) {
        a1 = 0;
    } else {
        a1 = arg8 - ((u8 *)&gFadeProgress)[1];
    }
    if (gSceneStateFlags & 8) {
void *p;

        p = gDisplayListWritePtr;
        gDisplayListWritePtr = (u8 *)p + 8;
        ((s32 *)p)[0] = 0xFA000000;
        (void)&f;
        f = (f32)(a1 & 0xFF) * 0.6666667f;
        if (!(D_800B8B60 <= f)) {
            v = (s32)f & 0xFF;
        } else {
            v = (u32)((s32)(f - D_800B8B60) | 0x80000000);
        }
        ((s32 *)p)[1] = (arg5 << 0x18) | ((arg6 << 0x10) | ((arg7 << 8) | v));
    } else {
void *p;

        p = gDisplayListWritePtr;
        gDisplayListWritePtr = (u8 *)p + 8;
        ((s32 *)p)[0] = 0xFA000000;
        ((s32 *)p)[1] = (arg5 << 0x18) | (arg6 << 0x10) | (arg7 << 8) | (a1 & 0xFF);
    }
    c = __repair_inline(*arg0);
    while (c != 0) {
        arg0 += 2;
        arg0--;
        if (c == 0x20) {
            var_s3 += ((u8 *)arg1)[1];
        } else if (c == 0xA) {
            var_s3 = sp18;
            arg3 += ((u8 *)arg1)[0];
        } else {
            idx = (s32)c - 0x20;
            if (gSceneStateFlags & 8) {
                { long long phantom_wide = arg2; }
                do { do { do { do { func_800C88B0(arg1, (u8) (idx & 0xFF), (s16)(var_s3 - (gFadeProgress / 30)), arg3, (s32)(s16)arg4); } while (0); } while (0); } while (0); } while (0);
                func_800C88B0(arg1, (u8) (idx & 0xFF), (s16) (var_s3 + (gFadeProgress / 30)), arg3);
            } else {
                func_800C88B0(arg1, (u8) (idx & 0xFF), (s16)var_s3, arg3);
            }
            var_s3 += ((u8 *)arg1)[(idx & 0xFF) + 1] + 2;
        }
        c = *arg0;
    }
}

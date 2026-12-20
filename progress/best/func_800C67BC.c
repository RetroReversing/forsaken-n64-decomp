typedef struct { char b[8]; } Blob8;
extern struct { u32 * value; } D_8004011C;
extern s16 gFadeProgress;
extern Blob8 D_800B8AD4;
void func_800C6B0C(f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

void func_800C67BC(f32 arg0_in, f32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, u16 arg6, u16 arg7, u16 arg8, u16 arg9, u16 arg10, u16 arg11, u16 arg12, s32 arg13_in) {
  s32 arg13;
  f32 arg0;
    s32 sp28[2];
    f32 fs0, fs1, fs2, fv0;
    f32 fa1;
    s32 s3;
    int s2 ;
    s16 *t4;
    int v1 ;
    u32  *t0, *a3, *a2, *a0b, *v0b;
    short fv1;
  arg13 = arg13_in;
  arg13_in = 0;
  arg0 = arg0_in;

    *(Blob8 *)&sp28[0] = D_800B8AD4;
    fa1 = arg1;
    s3 = arg5;
    if ((s16) arg13 <= gFadeProgress) {
        fv1 = 0;
    } else {
        fv1 = arg13 - (u16) gFadeProgress;
    }
    v0b = D_8004011C.value + 2;
    D_8004011C.value[2] = 0xBA001301;
    D_8004011C.value[0] = 0xBA000E02; D_8004011C.value[1] = 0;
    t0 = v0b + 2;
    a3 = v0b + 4;
    v0b[1] = 0;
    v0b[2] = 0xB900031D;
    t0[1] = 0x504A50;
    v0b[4] = 0xFC119623;
    a3[1] = 0xFF2FFFFF;
    a2 = v0b + 6;
    v0b[6] = 0xFA000000;
    a2[1] = (arg10 << 0x18) | ((arg11 & 0xFF) << 0x10) | ((arg12 & 0xFF) << 8) | (fv1 & 0xFF);
    t4 = (s16 *)&sp28[(s16) arg9];
    v1 = *t4;
    D_8004011C.value = v0b;
    a0b = v0b + 8;
    D_8004011C.value = t0;
    D_8004011C.value = a3;
    D_8004011C.value = a2;
    D_8004011C.value = a0b;
    s2 = 0;
    { if ((s16) arg6 * (s16) arg7 * v1 >= 0x1001) {
        fv0 = (f32) (s16) arg7;
        fs0 = fv0 / (f32) (0x1000 / ((s16) arg6 * v1));
        fv1 = (s32) (fv0 / fs0);
        fs2 = (arg3 - fa1) / fs0;
        if (fs0 > 0.0f) {
            do { do {
                do { fs1 = fa1 + fs2; func_800C6B0C(arg0, fa1, arg2, fs1, arg4, s3, (s16) arg6, (s16) fv1, (s16) arg8, (s16) arg9); } while (0);
                do { fa1 = fs1;
                s2 = s2 + 1;
                s3 += (s16) arg6 * (s16) fv1 * *t4; } while (0);
            } while ((f32) s2 < fs0); } while (0);
        }
    } else {
        do { do { do { do { func_800C6B0C(arg0, fa1, arg2, arg3, arg4, s3, (s16) arg6, (s16) arg7, (s16) arg8, (s16) arg9); } while (0); } while (0); } while (0); } while (0);
    } }
    do { v0b = D_8004011C.value + 2;
    D_8004011C.value[0] = 0xBA001301;
    D_8004011C.value[1] = 0x80000;
    D_8004011C.value = v0b;
    D_8004011C.value = v0b + 2;
    D_8004011C.value[2] = 0xBA000E02;
    v0b[1] = 0x8000; } while (0);
}

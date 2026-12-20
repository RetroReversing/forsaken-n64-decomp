void guScaleF(void *, f32, f32, f32);
s32 matrixPoolAlloc();
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, s32);
void guRotateRPYF(void *,  s32, f32);
extern u32 *D_8004011C;
extern f32 D_800B8B84;
extern f32 D_800B8B88;
extern s32 D_800DBCC0;
extern f32 D_800DCDD8;
extern f32 D_800DCDDC;
extern f32 D_800DCDE0;
extern f32 D_800DCDE4;
extern f32 D_800DCDE8;
extern f32 D_800DCDEC;
extern f32 D_800DCDF0;

void func_800C9CE0(u16 *arg0) {
    f32 sp40, sp44, sp48;
    s32 sp10[16];
    f32 sp50[16];
    s32 temp_s1;
    u32 *temp_v1;
    u32 *temp_a1;

    if (!(arg0[6] & 8)) {
        D_800DCDE0 = D_800DCDE0 - D_800DCDE4;
        if (D_800DCDE0 <= 0.0f) {
            D_800DCDE0 = 0.0f;
            return;
        }
    } else {
        D_800DCDE0 = D_800DCDE0 + D_800DCDE4;
        if (1.0f < D_800DCDE0) {
            D_800DCDE0 = 1.0f;
        }
    }
    do { { temp_s1 = matrixPoolAlloc(); }
    D_800DCDD8 = D_800DCDD8 + D_800DCDDC;
    do { do { do { if (360.0f < D_800DCDD8) {
        D_800DCDD8 = D_800DCDD8 - 360.0f;
    } } while (0); } while (0); } while (0);
    if (D_800DCDD8 < 0.0f) {
        D_800DCDD8 = D_800DCDD8 + 360.0f;
    }
    do { guRotateRPYF(sp10,  0, D_800DCDD8); } while (0);
    sp40 = D_800DCDE8;
    sp44 = D_800DCDEC;
    sp48 = D_800DCDF0;
    guScaleF(sp50, D_800DCDE0, 1.0f, D_800DCDE0);
    guMtxCatF(sp50, sp10, sp10);
    do { guMtxF2L(sp10, temp_s1); } while (0);
    temp_v1 = (void *)(D_8004011C); temp_v1 = (void *)((char *)temp_v1 + (s32)(2));
    temp_v1[0] = 0x01040040;
    temp_v1[1] = temp_s1;
    do { do { temp_a1 = temp_v1 + 2; } while (0); } while (0);
    temp_v1[2] = 0x06000000;
    D_8004011C = temp_a1;
    temp_v1[3] = (u32)&D_800DBCC0;
    D_8004011C = temp_v1 + 4;
    temp_a1[0] = 0xBD000000; } while (0);
    temp_a1[1] = 0;
}

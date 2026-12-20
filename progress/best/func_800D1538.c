extern u32 *D_80040120;
extern u32 *D_8004011C[];
extern s32 D_800B4780;
extern s16 gMatrixBufferIndex;
extern u8 gFrameDisplayListBuffers[];
extern u8 gCrashFramebuffer[];

void func_800D1538(void) {
    u32 c0;
    u32 c1;
    u32 c2;
    s32 n;
    u32 *a0;
    u32 *a3;
    u32 *t0;
    u32 *v1;
    c0 = 0xBC000006;
    c1 = 0xBC000406;
    do { c2 = 0xBC000806; } while (0);
    n = gMatrixBufferIndex;
    a0 = (u32 *)(gFrameDisplayListBuffers + (n << 14));
    a3 = (u32 *) ((s8 *) a0 + 2);
    t0 = a0 + 4;
    v1 = a0 + 6;
    a0[0] = c0;
    D_80040120 = a0;
    a0[1] = 0;
    a0[2] = c1;
    a3[1] = (n * 0x25800) + (u32)gCrashFramebuffer;
    D_8004011C[0] = a0;
    D_8004011C[0] = a3;
    D_8004011C[0] = t0;
    D_8004011C[0] = v1;
    a0[4] = c2;
    t0[1] = D_800B4780;
    D_8004011C[0] = a0 + 8;
    do { a0[6] = 0xE7000000; v1[1] = 0; } while (0);
}

extern s32 func_800C5968(s32 *);
extern u8 D_800E3EF8[];
extern u8 D_800E4258[];
extern u8 D_800E430C[];
extern u8 D_800E43D0[];
extern u8 D_800E4B28[];
extern u8 *D_800E545C;
extern s32 D_800E5A50;
extern s32 D_80176324;
extern s32 D_8017632C;
extern u8 *D_80176334;
extern s32 D_80177778;
extern void func_800D1218(void);

void func_800D0DFC(void) {
    s32 r;
    s32 f;

    D_80176334 = D_800E4B28;
    f = *(s32 *)(D_800E4B28 + 0x1C);
    D_80176324 = 3;
    D_8017632C = 0;
    D_80177778 = f;
    r = func_800C5968(&D_80176324);
    if ((u32)(r - 3) < 2U) {
        goto taken;
    }
    if (r == 6) {
        goto taken;
    }
    if (r != 0xA) {
        goto other;
    }
taken:
    D_800E545C = D_800E3EF8;
    return;
other:
    if (r != 0) {
        D_800E545C = D_800E430C;
        *(u8 **)(D_800E430C + 0x10) = D_800E4258;
        *(s16 *)(D_800E430C + 0xE) = 5;
        *(s16 *)(D_800E430C + 4) = 0;
        *(s32 *)(D_800E430C + 8) = 0;
        *(void (**)(void))(D_800E430C + 0x2C) = func_800D1218;
        return;
    }
    if (D_800E5A50 <= 0) {
        D_800E545C = D_800E43D0;
    }
}

void osViSetSpecialFeatures();
void osViBlack();
s32 func_80002E80();
s32 func_800C4900();
s32 func_800CA024();
s32 func_800CA98C();
s32 func_800D14D0();
extern s16 D_80022094;
extern u16 D_80022098;
extern s32 D_8002209C;
extern s8 D_800220A4;
extern u8 D_800220AB;
extern s8 D_800220AC;
extern s32 D_800220B0;
extern s8 D_8004013C;
extern char D_800DBAA0[];
extern char D_8038F800[];
extern char D_803B5000[];
extern char D_803DA800[];

void func_800C4780(void) {
    s32 temp_a0;
    s32 temp_a1;

    func_800C4900();
    osViBlack(1);
    func_800D14D0();
    osViBlack(0);
    osViSetSpecialFeatures(0x42U);
    temp_a1 = D_8002209C;
    if (!(temp_a1 & 0x2000) && (D_80022094 == 1) && (D_8004013C >= 0) && (D_800220A4 == D_80022094)) {
        u8 cnt = D_800220AB;
        temp_a0 = cnt & 0xFF;
        if (temp_a0 == 4) {
            if (D_800220B0 == 7) {
                D_8002209C = temp_a1 | 0x10000;
                D_80022098 = 0x1D;
                D_800220B0 = 0;
                func_800CA024();
                if (D_800220B0 == 0) {
                    func_800CA98C(D_8038F800);
                }
                goto tail;
            }
            D_8002209C = temp_a1 | 0x10000;
            D_800220B0 = 3;
        } else {
            D_800220AB += 1;
            {
                char *p = D_800DBAA0 + temp_a0 * 4;
                D_80022098 = *(u16 *)(p + 2);
            }
        }
    } else {
        func_800CA024();
    }
    if (D_800220B0 == 0) {
        func_800CA98C(D_8038F800);
    }
tail:
    func_80002E80(D_8038F800, 0, 0x25800);
    func_80002E80(D_803B5000, 0, 0x25800);
    func_80002E80(D_803DA800, 0, 0x25800);
    D_800220AC = 0;
}

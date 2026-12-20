/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000778C(f32); /* matched callee */
s32 func_800C67BC(s32, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800CB1D8();
extern s32 D_8000030C;
extern f32 D_800BA52C;
extern f32 D_800BA530;
extern char D_800DCECC[];
extern char D_800DDCE4[];
extern char D_800DDD18[];
extern s16 D_800DDD20;
extern s16 D_800DDD22;
extern s32 D_800DDD24;
extern f32 D_800E4CF4;
extern s32 D_800E53C8;
extern u16 D_800E5450;
extern s32 *D_800E5460;
extern char D_800E5620[];

void func_800CE484(void) {
char *__repair_addr;

    s32 temp_a0;
    u16 upd1;

    if (!(D_800E5450 & 8)) {
  f32 *temp;
        temp = (f32 *)&D_800DDD24;
        if (D_800E4CF4 < (f32) (*temp)) {
            if ((D_8000030C != 1) || !(D_800E53C8 & 0x1000) || (D_800DDD20 == 0)) {
                (*(f32 *)&D_800DDD24) = (s32) ((f32) (*(f32 *)&D_800DDD24) - D_800E4CF4);
            } else {
                goto block_7;
            }
        } else {
block_7:
            (*(f32 *)&D_800DDD24) = 0;
            do {            if (D_800DDD22 == (D_800DDD20 + 1)) {
                if ((D_800DDD20 + 1) == 1) {
                    do { func_800CB1D8((D_800DDD20 + 1), &D_800E5450); } while (0);
                } else {
                    do { func_8000778C(0.9f);
                    D_800E5460 = D_800DCECC; } while (0);
                    upd1 = D_800E5450;
                    D_800E5450 = upd1 | 0xA;
                }
            } else {
                D_800E5460 = D_800DDCE4;
                upd1 = D_800E5450;
                D_800E5450 = upd1 | 0xA;
            } } while (0);
        }
    }
__repair_addr = (char *)((*(s32 *)(((*(s16 *)((char *)D_800DDD18 + 0x8)) * 2) + D_800DDD18) * 4) + D_800E5620);

    func_800C67BC(0, 0, 320.0f, 240.0f, 1.0f, *(s32 *)(__repair_addr), 0x140, 0xF0, 0, 2, 0xFF, 0xFF, 0xFF, 0xFF);
}

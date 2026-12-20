extern f32 *D_800DC7D8;
extern u8 D_800DC7DC;
extern u32 D_800DCDBC;
extern u32 D_800DCDC8;
extern u32 D_800E5A60;
extern u32 D_800E5A90;
extern s32 D_800E5AC0;
extern f32 D_800E5AC4;
void func_800C6378(void *, void *, f32 *, f32 *, f32 *);

void func_800C656C(f32 *arg0, u8 arg1) {
    u8 t;
    if (((D_800DC7D8 != arg0) || (D_800DC7DC != (arg1 & 0xFF))) && (arg0 != NULL)) {
        D_800DC7DC = arg1;
        do { D_800DC7D8 = arg0; } while (0);
        t = arg1 & 0xFF;
        if (t) {
            func_800C6378(&D_800E5A60, &D_800DCDBC, arg0 + 4, arg0 + 7, arg0 + 10);
            func_800C6378(&D_800E5A90, &D_800DCDC8, arg0 + 16, arg0 + 19, arg0 + 22);
        } else {
            func_800C6378(&D_800E5A60, &D_800DCDBC, arg0 + 7, arg0 + 4, arg0 + 1);
            func_800C6378(&D_800E5A90, &D_800DCDC8, arg0 + 19, arg0 + 16, arg0 + 13);
        }
        {
            f32 v = *arg0;
            D_800E5AC0 = 0;
            D_800E5AC4 = v;
        }
    }
}

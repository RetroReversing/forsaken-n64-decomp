typedef s32 M2C_UNK;
s32 pfsRequest(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32);
s32 func_800C56B8();
extern volatile s32 D_800287BC;
extern u8 D_8008ED40;
extern M2C_UNK gPakRequestBuf;
extern s32 gMatchingSaveFileCount;

s32 func_800C5968(void) {
    s32 var_s1;

    var_s1 = pfsRequest(0xD, &gPakRequestBuf, 0, 0, 0, 0, 0, 0, 0);
    gMatchingSaveFileCount = 0;
    if (var_s1 == 0) {
        var_s1 = func_800C56B8();
    }
    if (var_s1 == 0xA) {
        D_800287BC = 0;
        func_8000B5B0();
        while (D_800287BC == 0) {
        }
        if (D_8008ED40 == 1) {
            var_s1 = 1;
        }
    }
    return var_s1;
}

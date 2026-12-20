extern s16 D_80040150[];
extern s16 D_8017630C;

s16 func_800CB4C8(s32 arg0) {
    s16 i;
    s16 a1;
    s16 a3;
    s32 nz;

    a1 = arg0 - 1;
    if (a1 < 0) {
        a1 = 7;
    }
    a3 = D_8017630C;
    do {
        i = 0;
        nz = a3 > 0;
        if (nz) {
            do {
                if (a1 == D_80040150[i]) {
                    a1 = a1 - 1;
                    if (a1 < 0) {
                        a1 = 7;
                    }
                    break;
                }
                i = i + 1;
            } while (i < D_8017630C);
        }
    } while (i != a3);
    return a1;
}

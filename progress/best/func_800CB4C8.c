extern s16 gSceneStepTable[];
extern s16 gPlayerSelectIndex;

s16 func_800CB4C8(s32 arg0) {
    s16 i;
    s16 a1;
    s16 a3;
    s32 nz;

    a1 = arg0 - 1;
    if (a1 < 0) {
        a1 = 7;
    }
    a3 = gPlayerSelectIndex;
    do {
        i = 0;
        nz = a3 > 0;
        if (nz) {
            do {
                if (a1 == gSceneStepTable[i]) {
                    a1 = a1 - 1;
                    if (a1 < 0) {
                        a1 = 7;
                    }
                    break;
                }
                i = i + 1;
            } while (i < gPlayerSelectIndex);
        }
    } while (i != a3);
    return a1;
}

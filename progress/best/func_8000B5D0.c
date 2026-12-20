extern s32 D_800287BC;
extern u8 D_8008E600;
extern u8 D_8008E708;
extern u8 D_8008EBA0;
extern u8 D_8008ED40;
s32 osMotorInit(void *mq, void *pfs, s32 channel);

void func_8000B5D0(void) {
    u8 *out = &D_8008ED40;
    u8 *pkt = &D_8008EBA0;
    u8 *cfg = &D_8008E708;
    s32 i;
    s8 v;

    i = 0;
    do {
        if (!(cfg[3] & 8)) {
            if (osMotorInit(&D_8008E600, pkt, i) == 0) {
                out[0] = 1;
            }
        } else {
            out[0] = 0;
        }
        v = 0x16;
        if (out[0] == 0) {
            v = 0x17;
        }
        out[1] = v;
        out += 2;
        pkt += 0x68;
        i += 1;
        cfg += 4;
    } while (i < 4);
    D_800287BC = -1;
}

extern u8 gObjectSlotPool[];

void *func_800C8F30(void) {
    u8 *p;
    s16 i;

    p = gObjectSlotPool;
    i = 0;
    while (i < 10) {
        if (p[0x13] == 0) {
            return p;
        }
        i = i + 1;
        p += 0x3C;
    }
    return 0;
}

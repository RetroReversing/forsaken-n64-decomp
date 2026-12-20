extern u8 gSaveRecords[];

void *func_800CFFD0(s32 arg0) {
    u8 *p;
    s32 count;
    s32 i;
    count = 0;
    i = -1;
    p = gSaveRecords;
    while (count < 16) {
        if (p[0x37] == 0) {
        } else {
            i++;
            if (i == arg0) {
                return p;
            }
        }
        count++;
        p += 0x38;
    }
    return NULL;
}

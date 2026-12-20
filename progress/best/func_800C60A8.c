void func_800C60A8(void *arg0, u32 arg1) {
    u32 *hdr = (u32 *)arg0;
    u32 *p;
    u32 *var_a2;
    u32 *var_t0;
    u32 *a1;
    u32 *end;
    
    
    u32 temp_v0_2;
    u32 count_1;
    u32 count_2;
    
    u32 upd1;
    

    count_1 = ((u32 *)arg0)[1];
    do { if (count_1 != 0) {
        p = (u32 *) (count_1 * 4 + (s32) ((u32 *)arg0));
        do {
            u32 temp;
            do { do { temp = p[1]; } while (0); } while (0);
            count_1 -= 1;
            p[1] = temp + (u32)arg0;
            upd1 = *(u32 *)p[1];
            upd1 += (u32)arg0;
            *(u32 *)p[1] = upd1;
            p -= 1;
        } while (count_1 != 0);
    } } while (0);
    temp_v0_2 = ((u32 *)arg0)[0] + (u32)arg0;
    ((u32 *)arg0)[0] = temp_v0_2;
    count_2 = *(u32 *)((u32 *)arg0)[4];
    upd1 = (temp_v0_2 - count_2); ((u32 *)arg0)[2] = upd1 >> 4;
    ((u32 *)arg0)[1] = count_2;
    do { do { var_a2 = (u32 *)temp_v0_2; } while (0);
    end = (u32 *)((u8 *)arg0 + ((temp_v0_2 = arg1 >> 2) * 4));
    temp_v0_2 = 0;
    if (var_a2 < end) {
        a1 = ((u32 *)arg0);
        var_t0 = var_a2 + 1;
        do {
            if (*var_a2 == 0xB900031D) {
                a1[4] = (u32)var_t0;
                switch (*var_t0) {
                case 0x5049D8: a1[5] = 0; break;
                case 0x5059D8: a1[5] = 2; break;
                case 0x504A50: a1[5] = 5; break;
                case 0x552078: a1[5] = 3; break;
                case 0x553078: a1[5] = 1; break;
                case 0x552038: a1[5] = 4; break;
                case 0x552230: a1[5] = 6; break;
                }
                a1 += 2;
                temp_v0_2 += 2;
            }
            var_a2 += 2;
            var_t0 += 2;
        } while (var_a2 < end);
    } } while (0);
    ((u32 *)arg0)[3] = temp_v0_2 >> 1;
}

typedef s32 M2C_UNK;
M2C_UNK sprintf(M2C_UNK, M2C_UNK *, s8 *);
s8 textCodeToAscii(u8);

s32 func_800C55F8(void *arg0, M2C_UNK arg1) {
    u8 sp10[0x18];
    u8 *var_s0;
    s8 *var_s1;
    s32 var_s2;
    u8 temp_v0;
    s8 c;

    var_s1 = sp10; var_s0 = (u8 *)arg0 + 0xE;
    var_s2 = 0;
loop_1:
    temp_v0 = *var_s0;
    if (temp_v0 != 0) {
        var_s2 += 1;
        do { do { var_s0 += 1; } while (0); } while (0);
        *var_s1 = textCodeToAscii(temp_v0);
        var_s1 += 1;
        if (var_s2 < 0x10) {
            goto loop_1;
        }
    }
    if (*(u8 *)((s8 *)arg0 + 0xA) != 0) {
        *var_s1 = 0x2E;
        c = textCodeToAscii(*(u8 *)((s8 *)arg0 + 0xA));
        var_s1 += 1;
        *var_s1 = c;
        var_s1[1] = 0;
    } else {
        *var_s1 = 0;
    }
    sprintf(arg1, "%s", sp10);
    return var_s2;
}

s32 fontDrawGlyph(s32, s16, s16, s32);
s16 func_8000B4D8();

void func_8000B398(s32 arg0, u8 *arg1, s16 arg2) {
    s16 call_r;
    s16 temp_v1_2;
    s16 var_s1;
    u32 temp_v1;
    u32 var_s0;

    call_r = func_8000B4D8(arg0);
    var_s1 = 0;
    temp_v1 = 0x140 - call_r;
    var_s0 = (u32) (temp_v1 + (temp_v1 >> 0x1F)) >> 1;
    do { if (*arg1 != 0) {
        do {
            do { var_s0 += fontDrawGlyph(arg0, (s16) var_s0, arg2, *(arg1 + var_s1) - 0x20); } while (0);
            temp_v1_2 = var_s1 + 1;
            var_s1 = temp_v1_2;
        } while (*(arg1 + temp_v1_2) != 0);
    } } while (0);
}

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000B278(u8 *, s32, s16, s32);             /* extern */

void func_8000B1C4(u8 *arg0, u8 *arg1, s32 arg2_in, s16 arg3) {
  s32 arg2;
    
    s32 var_a1;
    s32 var_s1;
    
    u8 var_a3;
  arg2 = arg2_in;
    do { var_s1 = arg2;
    var_a3 = *arg1;} while (0);
    if (var_a3 != 0) {
        var_a1 = var_s1 << 0x10;
        do {
            arg1 += 1;
            var_s1 += func_8000B278(arg0, var_a1 >> 0x10, arg3, (var_a3 - 0x20) & 0xFF);
            if (*arg1 == 0xA) {
                arg1 += 1;
                var_s1 = arg2;
                arg3 += *arg0;
            }
            var_a3 = *arg1;
            var_a1 = var_s1 << 0x10;
        } while (var_a3 != 0);
    }
}

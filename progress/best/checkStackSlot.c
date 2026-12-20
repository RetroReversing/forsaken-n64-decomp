s32 debugPrintf();
s32 func_8000A0B4();
extern char gDebugStringTable[];
extern char D_80023430[];

s32 checkStackSlot(s32 arg0) {
    s32 *var_s0;
    s32 var_s1;
    s32 mark;
    s32 once;
    s32 *node;

    var_s1 = 1;
    mark = var_s1;
    var_s0 = (s32 *)(D_80023430 + arg0 * 0x14);
    while (var_s0 != NULL) {
        node = (s32 *)var_s0[0];
        if (node != NULL) {
            once = var_s0[1];
            if (once == 0) {
                if (*node != 0xFACEFACE) {
                    return var_s1;
                }
            } else if (once == mark) {
                if (var_s0[3] != func_8000A0B4(node, var_s0[2])) {
                    debugPrintf(gDebugStringTable, var_s0[3], func_8000A0B4((s32 *)var_s0[0], var_s0[2]));
                    var_s0[3] = func_8000A0B4((s32 *)var_s0[0], var_s0[2]);
                    return var_s1 | 0x8000;
                }
            }
        }
        var_s0 = (s32 *)var_s0[4];
        var_s1++;
    }
    return 0;
}

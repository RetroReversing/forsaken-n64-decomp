/* adapted from similar verified C in func_800976F0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005F060 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 func_8000E530(void);
void func_8000E550(s32);
extern s32 *D_80028DE0;

s32 osViGetCurrentMode(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = func_8000E530();
    temp_s0 = D_80028DE0[1];
    func_8000E550(temp_v0);
    return temp_s0;
}

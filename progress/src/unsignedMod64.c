/* identical to func_80095A10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A93F0 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void unsignedDiv64(s32, s32, s32, s32, s64 *);

s64 unsignedMod64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp18;

    unsignedDiv64(arg0, arg1, arg2, arg3, &sp18);
    return sp18;
}

/* identical to unsignedDiv64 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s64 unsignedDiv64(s32, s32, s32, s32, s64 *);

/* Unsigned 64-bit divide returning only the quotient; the remainder output is discarded. */ s64 func_800219E0(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    return unsignedDiv64(dividendHi, dividendLo, divisorHi, divisorLo, NULL);
}

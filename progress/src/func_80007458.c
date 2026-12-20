extern volatile s32 sndRequest;

void func_80007458(s16 arg0) {
    volatile s32 *p;
    if (sndRequest == 5) {
        do {} while (sndRequest == 5);
    }
    p = &sndRequest;
    *(s16 *)((s8 *)p + 8) = arg0;
    sndRequest = 3;
}

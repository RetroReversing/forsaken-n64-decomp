s32 osSendMesg(s32, s32, s32);
s32 osViSwapBuffer(void *, u8);
extern u8 spTaskQueue[];

s32 func_800063D0(u8 *arg0) {
    u8 flags;
    u8 *head;
    u8 *v1;

    flags = arg0[0];
    if (!(flags & 3)) {
        if (**(s32 ***)(arg0 + 0xC) == 1) {
            if (flags & 8) {
                *(u8 **)(arg0 + 0x10) = NULL;
                head = spTaskQueue;
                v1 = *(u8 **)(head + 0x10);
                if (v1 != NULL) {
                    if (*(u8 **)(v1 + 0x10) != NULL) {
                        do {
                            v1 = *(u8 **)(v1 + 0x10);
                        } while (*(u8 **)(v1 + 0x10) != NULL);
                        *(u8 **)(v1 + 0x10) = arg0;
                    } else {
                        *(u8 **)(v1 + 0x10) = arg0;
                    }
                } else {
                    *(u8 **)(head + 0x10) = arg0;
                    osViSwapBuffer(*(void **)(arg0 + 4), flags);
                    goto __shared_return_1;
                }
            } else {
                if (*(s32 *)(arg0 + 8) != 0) {
                    osSendMesg(*(s32 *)(arg0 + 8), 2, 0);
                }
            }
            __shared_return_1:
    return 1;
        }
    }
    return 0;
}

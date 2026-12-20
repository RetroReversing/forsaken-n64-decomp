extern s32 *pfsErrorMsg;
extern s16 gActiveBufferIndex;
extern u16 gBufferSlotIndex;
extern char D_80176338[];
extern char D_800B8A8C[];

void *func_800C5AE8(void) {
    s16 idx;

    idx = gBufferSlotIndex + 1;
    gBufferSlotIndex = idx;
    if (idx >= 0x28) {
        pfsErrorMsg = (s32 *)D_800B8A8C;
        __builtin_mips_debug_break_1_1();
    }
    return D_80176338 + gActiveBufferIndex * 0xA00 + (idx << 6);
}

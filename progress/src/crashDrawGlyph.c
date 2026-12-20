void func_800096BC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 crashDrawGlyph(u8 *arg0, s16 arg1, s16 arg2, u8 arg3) {
    s32 idx;
    u8 *entry;
    u8 *ptr;

    if ((u8)(arg3 - 1) >= 0x5F) {
        return arg0[1] + 1;
    }
    idx = arg3;
    entry = arg0 + idx * 8;
    ptr = *(u8 **)(entry + 0xE4);
    if (ptr != 0) {
        func_800096BC(ptr, arg1, arg2, *(u16 *)(entry + 0xE0), arg0[0]);
    }
    return (arg0 + idx)[1] + 1;
}

s32 upkLoadEntryAlloc();
s32 romReadWord(s32);
void func_800C60A8(s32, s32);

s32 func_800C6314(s32 arg0, s32 *arg1) {
    s32 temp_s0;

    temp_s0 = upkLoadEntryAlloc(arg0);
    func_800C60A8(temp_s0, romReadWord(*arg1 + (arg0 * 0xC) + 4));
    return temp_s0;
}

s16 fontTextWidth(s32 font, u8 *text) {
    s16 i;
    s16 width;

    i = 0;
    width = 0;
    while (text[i] != 0) {
        width += *(u8 *)(font + text[i++] - 0x1F) + 1;
    }
    return width;
}

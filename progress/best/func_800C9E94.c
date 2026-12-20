extern s32 D_800DCDF4;
extern u16 D_800DCDF8[];
extern char D_800DC1D8[];
extern u32 D_800DC358[];
extern u32 *D_8004011C;
extern s16 gActiveBufferIndex;

void func_800C9E94(void) {
int __repair_constant_index;
    s32 i;
    char *base;
    s32 off;
    int src_index;
    u32 field;
    u32 *p;
    u32 *q;
    u32 temp;

    i = 0;
    D_800DCDF4 = (D_800DCDF4 + 1) & 0x7F;
    src_index = 0;
    base = D_800DC1D8;
    off = gActiveBufferIndex * 0xC0;
    field = *(u16 *)((char *)&D_800DCDF4 + 2);
    do {
        *(s16 *)((base + 8) + (off)) = D_800DCDF8[src_index] + (field << 6);
        src_index++;
        off += 0x10;
        i += 2;
        i--;
    } while (i < 0xC);
    temp = (u32)(D_800DC1D8 + gActiveBufferIndex * 0xC0);
    p = D_8004011C;
    p[1] = temp;
    q = p + 2;
    D_8004011C = q;
    {__repair_constant_index=0;p[__repair_constant_index] = 0x040030BF;}
p = 0;
    D_8004011C = q + 2;
    *q++ = 0x06000000;
    q[0] = (u32)D_800DC358;
}

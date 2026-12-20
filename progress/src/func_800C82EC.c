extern char D_800B8B24[];
extern char gDrawQueue[];
extern u32 gDrawQueueCount;
s32 func_80002E50(void *msg, s32 a);

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s32 f8;
    s8 fC;
    s8 fD;
    s8 fE;
    s8 fF;
    u8 f10;
    u8 f11;
    s16 f12;
} Rec14;

void func_800C82EC(s16 a0, s16 a1, s16 a2, s16 a3, s32 a4, u16 a5, u16 a6, s32 a7, s8 a8, s8 a9, s8 a10, s16 a11) {
    Rec14 *r;
    char *base;
    if ((u32)gDrawQueueCount >= 0x800U) {
        func_80002E50(D_800B8B24, a7);
        return;
    }
    base = gDrawQueue;
    r = (Rec14 *)(base + gDrawQueueCount * 0x14);
    r->fC = a7;
    r->f0 = a0;
    r->f2 = a1;
    r->f4 = a2;
    r->f6 = a3;
    r->f8 = a4;
    ((Rec14 *)(base + gDrawQueueCount * 0x14))->fD = a8;
    ((Rec14 *)(base + gDrawQueueCount * 0x14))->fE = a9;
    ((Rec14 *)(base + gDrawQueueCount * 0x14))->fF = a10;
    ((Rec14 *)(base + gDrawQueueCount * 0x14))->f11 = a5;
    ((Rec14 *)(base + gDrawQueueCount * 0x14))->f10 = a6;
    ((Rec14 *)(base + gDrawQueueCount * 0x14))->f12 = a11;
    gDrawQueueCount += 1;
}

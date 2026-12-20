typedef struct Blk {
    struct Blk *next;
    struct Blk *f4;
    s32 f8;
    s32 fC;
    u32 size;
} Blk;

typedef struct {
    Blk *head;
    Blk *second;
} Head;

extern Head gMemBlockListHead;
extern s32 D_800DBAB0[];

Blk *func_800C4EC0(void);
void func_800C4F90(Blk *a, Blk *b);
s32 func_800C4FC0(void);

s32 func_800C49E8(s32 arg0, u32 arg1) {
    u32 s1;
    Blk *s0;
    Blk *s2;
    s32 s3;
    s32 s4;
    s32 s5;
    s32 v;

    s1 = (arg0 + 7) & ~7;
    if (s1 != 0) {
        if (arg1 < 0x81U) {
            s0 = gMemBlockListHead.head;
            if (s0 != NULL) {
                do {
                    if (s0->size >= s1) {
                        s2 = func_800C4EC0();
                        s3 = s0->f8;
                        v = D_800DBAB0[arg1];
                        { { s5 = (s3 + v) & -v; } }
                        s4 = s5 - s3;
                        if (s0->size >= s1 + s4) {
                            if (gMemBlockListHead.second != NULL) {
                                func_800C4F90(s2, gMemBlockListHead.second);
                            } else {
                                gMemBlockListHead.second = s2;
                            }
                            s1 += s4;
                            s2->f8 = s3;
                            s2->fC = s5;
                            s2->size = s1;
                            s0->f8 += s1;
                            { Blk *__fence_s0; do { __fence_s0 = s0; } while (0); __fence_s0->size -= s1; }
                            s0->fC += s1;
                            func_800C4FC0();
                            return s2->fC;
                        }
                    }
                    s0 = s0->next;
                } while (s0 != NULL);
            }
        }
    }
    return 0;
}

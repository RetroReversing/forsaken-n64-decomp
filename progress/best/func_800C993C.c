typedef struct Ent {
    u16 flags;
    u16 pad2;
    s32 pad4;
    s32 pad8;
    s32 pad0C;
    s32 pad10;
    s32 pad14;
    s32 idx;
    u16 w1C;
    u16 w1E;
    u8 c20;
    u8 c21;
    u8 c22;
    u8 c23;
    u16 flags2;
} Ent;

typedef struct Ctx {
    u16 flags;
    u16 base;
    s16 count;
    s16 sel;
    Ent *ents;
    s32 pad0C;
    s32 pad10;
    s32 pad14;
    s32 pad18;
    s32 pad1C;
    void *view;
} Ctx;

s32 func_800C8418();
s32 func_800C8BE0();
s32 fontStringWidth();
extern s32 gLanguageIndex;
extern f32 D_800B8B80;
extern char gCspBankPtrs[];
extern u16 D_800DCDD4[];
extern f32 gTimerDecrementPerFrame;

void func_800C993C(Ctx *arg0_in) {
  Ctx * arg0;
    s32 fr_c21;
    u16 sp2E;
    f32 fv;
    s16 s1;
    s16 a2;
    s32 s2;
    s32 s4;
    s32 fp;
    u16 a1;
    
    u16 s1u;
    u8 v0;
    Ent *e;
  arg0 = arg0_in;

    { long long phantom_wide = sp2E; }
    fv = 0.5f * (((f32 *)arg0->view)[3] - ((f32 *)arg0->view)[0]);
    s1u = arg0->base;
    s4 = 0;
    fp = (fv < 0.0f) ? (s32) -fv : (s32) fv;
    do { a1 = D_800DCDD4[0] - (s32) gTimerDecrementPerFrame; } while (0);
    do { do { D_800DCDD4[0] = a1; } while (0); } while (0);
    sp2E = (u16) ((s16 *)arg0->view)[0x30 / 2] + (((s16 *)arg0->view)[0x34 / 2] - ((s16 *)arg0->view)[0x30 / 2]) / 2;
    if ((s16) a1 < 0)
    {
        do { do { D_800DCDD4[0] = a1 + 0xA; } while (0); } while (0);
    }
    /*__repair_loop_weight*/do {do {do { s2 = 0; } while (0);} while (0);} while (0);
    if (arg0->count > 0)
    {
        do
        {
            e = &arg0->ents[s2]; do { } while (0);
            if (s2 == arg0->sel && (s16) D_800DCDD4[0] < 5)
            {
do {
                e->c20 = 0x64;
                e->c21 = 0xFF;
                e->c22 = 0x64;
                e->c23 = 0x80;
} while (0);
}
            else
            {
                if (!(e->flags & 1)) {
                    u8 v0;
                    v0 = 0xC8;
                    e->c20 = 0;
                e->c21 = v0;
                e->c22 = 0;
                e->c23 = 0x80;
                } else {
                    u8 v0;
                    v0 = 0x5A;
                    e->c20 = 0;
                e->c21 = v0;
                e->c22 = 0;
                e->c23 = 0x80;
                }
            }
            a1 = e->flags2;
            if ((a1 & 1) == 0)
            {
                do { s4 += e->w1C; } while (0);
            }
            s1 = s1u + e->w1E;
            if (a1 & 4)
            {
                if (e->flags & 2)
                {
                    if (a1 & 1)
                    {
                        a2 = e->w1C - (fontStringWidth(*(s32 *)((char *)e + 4 + gLanguageIndex * 4), *(s32 *)(gCspBankPtrs + e->idx * 4)) >> 1);
                    }
                    else
                    {
                        a2 = sp2E - (fontStringWidth(*(s32 *)((char *)e + 4 + gLanguageIndex * 4), *(s32 *)(gCspBankPtrs + e->idx * 4)) >> 1);
                    }
                }
                else
                {
                    a2 = s4 + arg0->flags;
                }/*__repair_call_balance*/fr_c21 = e->c21;
                func_800C8418(*(s32 *)(gCspBankPtrs + e->idx * 4), *(s32 *)((char *)e + 4 + gLanguageIndex * 4), a2, s1, e->c20, fr_c21, e->c22, e->c23);
            }
            else
            {
                if (e->flags & 2)
                {
                    if (a1 & 1)
                    {
                        a2 = e->w1C - (fontStringWidth(*(s32 *)((char *)e + 4 + gLanguageIndex * 4), *(s32 *)(gCspBankPtrs + e->idx * 4)) >> 1);
                    }
                    else
                    {
                        do { do { a2 = fp - (fontStringWidth(*(s32 *)((char *)e + 4 + gLanguageIndex * 4), *(s32 *)(gCspBankPtrs + e->idx * 4)) >> 1); } while (0); } while (0);
                    }
                }
                else
                {
                    a2 = s4 + arg0->flags;
                }
                fr_c21 = e->c21;
                func_800C8BE0(*(s32 *)((char *)e + 4 + gLanguageIndex * 4), *(s32 *)(gCspBankPtrs + e->idx * 4), a2, s1, 0, e->c20, fr_c21, e->c22, e->c23);
            }
            do { s4 = e->idx; } while (0);
            s2++;
            s1u = s1 + *(u8 *)*(s32 *)(gCspBankPtrs + s4 * 4);
        } while (s2 < arg0->count);
    }
}

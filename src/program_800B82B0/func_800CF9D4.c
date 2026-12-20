#include "common.h"

extern char D_800C4390[];
extern char D_800C3918[];
extern char D_800C38E8[];
extern char D_800C3900[];
extern char D_800C38D0[];
extern char D_800C38B4[];
extern s32 D_800DDC04;
extern s32 D_800E3EF8;
extern void *D_800E545C;
extern s32 D_80176324;
extern s32 D_8017632C;
extern void *D_80176334;
extern void *D_80177778;
extern void func_800D1218(void);
s32 func_800C5968(void *);

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_D_800E48FC;
extern Rec_D_800E48FC D_800E48FC;

typedef struct {
    char pad0[0x4];
    void *m4;
    void *m8;
    void *mC;
    void *m10;
    void *m14;
    char pad18[0x1C];
    s16 m34;
    char pad36[0x2E];
    s32 m64;
    s16 m68;
    char pad6A[0x2E];
    s32 m98;
} Rec_D_800E4728;
extern Rec_D_800E4728 D_800E4728;

typedef struct {
    void *m0;
    void *m4;
    void *m8;
    void *mC;
    void *m10;
} Rec_D_800E4650;
extern Rec_D_800E4650 D_800E4650;

typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_D_800E430C;
extern Rec_D_800E430C D_800E430C;

void func_800CF9D4(void) {
    s32 r;

    D_800E48FC.m6 = 1;
    D_800E4728.m14 = D_800C4390;
    D_800E4728.m10 = D_800C4390;
    D_800E4728.mC = D_800C4390;
    D_800E4728.m8 = D_800C4390;
    D_800E4728.m4 = D_800C4390;
    D_800E4728.m34 = 0x180;
    D_800E4728.m64 = 2;
    D_800E4728.m68 = 0x160;
    D_800E4728.m98 = 1;
    D_800E4650.m0 = D_800C3918;
    D_800E4650.m4 = D_800C38E8;
    D_800E4650.m8 = D_800C3900;
    D_800E4650.mC = D_800C38D0;
    D_800E4650.m10 = D_800C38B4;
    D_80176334 = &D_800E48FC;
    D_80177778 = &D_800DDC04;
    D_80176324 = 3;
    D_8017632C = 0;
    r = func_800C5968(&D_800E48FC);
    if ((u32)(r - 3) < 2U) {
        D_800E545C = &D_800E3EF8;
        return;
    } else if (r == 6) {
        D_800E545C = &D_800E3EF8;
        return;
    } else if (r == 0xA) {
        D_800E545C = &D_800E3EF8;
        return;
    }
    if (r != 0) {
        D_800E545C = &D_800E430C;
        D_800E430C.m2C = func_800D1218;
    }
}

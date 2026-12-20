#include "common.h"

extern s8 D_80022090;
extern s32 D_8002209C;
extern f32 D_800B8D78;
extern f32 D_800B8D7C;
extern f32 D_800B8D80;
extern f32 D_800DCF00;
extern f32 D_800DCF04;
extern u16 D_800E5456;
extern s32 D_800E5620;

typedef struct {
    char pad0[0x5];
    s8 m5;
    char pad6[0x8];
    u8 mE;
    u8 mF;
} Rec_D_8008ED60;
extern Rec_D_8008ED60 D_8008ED60;

void func_8000BF9C(void);
void func_800C67BC(f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_800CB270(void) {
    func_800C67BC(0.0f, D_800DCF04, 320.0f + D_800DCF00, D_800DCF04 + 96.0f, 1.0f, D_800E5620, 0x140, 0x60, 0, 2, 0xFF, 0xFF, 0xFF, (s32)(s16)(0xFF - D_800E5456));
    func_8000BF9C();
    if (D_8008ED60.mF == 0x12) {
        D_8008ED60.mE = 0x12;
        D_8008ED60.m5 = 0x12;
        D_80022090 = 1;
        D_8002209C |= 0x1C000;
    }
    if (D_8008ED60.mE == 0x12) {
        D_8002209C |= 0x1C000;
    }
}

#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s8 gOptionsRowSavedValues;
extern s32 gPhaseFlags;
extern f32 D_800B8D78;
extern f32 D_800B8D7C;
extern f32 D_800B8D80;
extern f32 D_800DCF00;
extern f32 D_800DCF04;
extern u16 gFadeAlpha;
extern s32 gFadeOverlayParam;

typedef struct {
    char pad0[0x5];
    s8 m5;
    char pad6[0x8];
    u8 mE;
    u8 mF;
} Rec_D_8008ED60;
extern Rec_D_8008ED60 voiceSlotMap;

void cheatCodeUpdate(void);
void drawFadedTextureStrip(f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Draws the 320x96 fade band at the top of the screen, with opacity set by gFadeAlpha, then advances the transition; when the transition reaches state 0x12 it sets the done flags. */ void drawFadeOverlay(void) {
    drawFadedTextureStrip(0.0f, D_800DCF04, 320.0f + D_800DCF00, D_800DCF04 + 96.0f, 1.0f, gFadeOverlayParam, 0x140, 0x60, 0, 2, 0xFF, 0xFF, 0xFF, (s32)(s16)(0xFF - gFadeAlpha));
    cheatCodeUpdate();
    if (voiceSlotMap.mF == 0x12) {
        voiceSlotMap.mE = 0x12;
        voiceSlotMap.m5 = 0x12;
        gOptionsRowSavedValues = 1;
        gPhaseFlags |= 0x1C000;
    }
    if (voiceSlotMap.mE == 0x12) {
        gPhaseFlags |= 0x1C000;
    }
}

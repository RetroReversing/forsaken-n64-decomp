#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u16 *buttons;
    s32 slot;
    u8 *name;
    u16 pos;
} Cheat;
u32 guRandom(void);
s32 cheatGetPressedButtons(s32);
s32 fontStringWidth(void *, void *);
void drawFontTextFaded(void *, void *, s32, s32, s32, s32, s32, s32);
void sfxStart(u32, void *, f32);
extern u8 D_80001170[];
extern u8 D_80001174[];
extern Cheat gCheatCodes[];
extern s32 gCheatMsgTimer;
extern u8 voiceSlotMap[];
extern Cheat *gCheatMsgCheat;
extern u8 D_800D84A8[];

/* Cheat code input, run once a frame: shows the name of the last entered cheat for a while, then matches the pressed button against every cheat's sequence and toggles the cheat's slot when one completes. */
void cheatCodeUpdate(void) {
    u16 pressed;
    s32 i;
    s32 width;
    Cheat *r;

    pressed = cheatGetPressedButtons(0);
    if (gCheatMsgCheat != NULL) {
        if (--gCheatMsgTimer <= 0) {
            gCheatMsgTimer = 0;
            gCheatMsgCheat = NULL;
        } else {
            width = fontStringWidth(gCheatMsgCheat->name, D_800D84A8);
            drawFontTextFaded(D_800D84A8, gCheatMsgCheat->name, (0x140 - width) / 2, 0x50,
                          (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                          (s32) guRandom() % 128 + 0x7F, 0xFF);
            if (voiceSlotMap[gCheatMsgCheat->slot] == 0x11) {
                width = fontStringWidth(D_80001170, D_800D84A8);
                drawFontTextFaded(D_800D84A8, D_80001170, (0x140 - width) / 2, 0x5A,
                              (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                              (s32) guRandom() % 128 + 0x7F, 0xFF);
            } else {
                width = fontStringWidth(D_80001174, D_800D84A8);
                drawFontTextFaded(D_800D84A8, D_80001174, (0x140 - width) / 2, 0x5A,
                              (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                              (s32) guRandom() % 128 + 0x7F, 0xFF);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        r = &gCheatCodes[i];
        if (pressed != 0) {
            if (pressed == r->buttons[r->pos]) {
                r->pos++;
                if (r->buttons[r->pos] == 0xFFFF) {
                    sfxStart(0x68, NULL, 1.0f);
                    r->pos = 0;
                    if (voiceSlotMap[i] == 0x12) {
                        voiceSlotMap[i] = 0x11;
                    } else {
                        voiceSlotMap[i] = 0x12;
                    }
                    gCheatMsgCheat = r;
                    gCheatMsgTimer = 0x3C;
                }
            } else {
                r->pos = 0;
            }
        }
    }
}


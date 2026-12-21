#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u16 *buttons;
    s32 slot;
    u8 *name;
    u16 pos;
} Cheat;
u32 guRandom(void);
s32 func_8000BF40(s32);
s32 fontStringWidth(void *, void *);
void func_800C8418(void *, void *, s32, s32, s32, s32, s32, s32);
void sfxStart(u32, void *, f32);
extern u8 D_80001170[];
extern u8 D_80001174[];
extern Cheat voiceRecords[];
extern s32 D_80028A10;
extern u8 voiceSlotMap[];
extern Cheat *D_8008ED70;
extern u8 D_800D84A8[];

void func_8000BF9C(void) {
    u16 pressed;
    s32 i;
    s32 width;
    Cheat *r;

    pressed = func_8000BF40(0);
    if (D_8008ED70 != NULL) {
        if (--D_80028A10 <= 0) {
            D_80028A10 = 0;
            D_8008ED70 = NULL;
        } else {
            width = fontStringWidth(D_8008ED70->name, D_800D84A8);
            func_800C8418(D_800D84A8, D_8008ED70->name, (0x140 - width) / 2, 0x50,
                          (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                          (s32) guRandom() % 128 + 0x7F, 0xFF);
            if (voiceSlotMap[D_8008ED70->slot] == 0x11) {
                width = fontStringWidth(D_80001170, D_800D84A8);
                func_800C8418(D_800D84A8, D_80001170, (0x140 - width) / 2, 0x5A,
                              (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                              (s32) guRandom() % 128 + 0x7F, 0xFF);
            } else {
                width = fontStringWidth(D_80001174, D_800D84A8);
                func_800C8418(D_800D84A8, D_80001174, (0x140 - width) / 2, 0x5A,
                              (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                              (s32) guRandom() % 128 + 0x7F, 0xFF);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        r = &voiceRecords[i];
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
                    D_8008ED70 = r;
                    D_80028A10 = 0x3C;
                }
            } else {
                r->pos = 0;
            }
        }
    }
}


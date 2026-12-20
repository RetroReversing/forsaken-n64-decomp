typedef struct {
    s32 state;
    s32 pad4;
    s16 f8;
    s16 pad_a;
    s32 pad_c;
    s32 f10;
} SndReq;

extern volatile SndReq D_8007B9A0;
extern char D_80000838[];
extern s32 *pfsErrorMsg;

void func_800073F0(s32 arg0, s16 arg1) {
    if ((u32)(arg0 + 1) >= 9U) {
        pfsErrorMsg = (s32 *)D_80000838;
        *(s32 *)0 = -1;
    }
    if (D_8007B9A0.state == 5) {
        do {
        } while (D_8007B9A0.state == 5);
    }
    D_8007B9A0.f8 = arg1;
    D_8007B9A0.f10 = arg0;
    D_8007B9A0.state = 3;
}

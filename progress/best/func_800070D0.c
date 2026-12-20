/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern unsigned int D_8004827C;
extern unsigned short D_8004827E;
void * alAudioFrame(void *, s32 *, s16 *, s32); /* matched callee */
void audioReclaimIdleVoices();
s32 func_80018920();
s32 osVirtualToPhysical(s32); /* matched callee */
s32 func_80007494();
s32 func_80007B54();
s32 func_8000DAB0();
s32 osSendMesg();
extern char gNoTaskListErrorText[];
extern char D_80002F40[];
extern char sRspUcodeDataStart[];
extern char D_80005430[];
extern char D_800230F0[];
extern char D_800233E4[];
extern volatile s32 D_800233EC;
extern s32 D_800233F0;
extern u8 D_800233F4;
extern u32 D_8002340C;
extern u16 D_8002340E;
extern s32 *pfsErrorMsg;
extern char D_80046568[];
extern char D_80047D30[];
extern char D_80047DB0[];
extern u16 D_8004827A;
extern char D_80048280[];
extern char D_80048290[];

typedef struct {
    s8 m0;
    char pad1[0x7];
    s32 m8;
    void *mC;
} Rec_func_800070D0_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
    void *m8;
    s32 mC;
    void *m10;
    s32 m14;
    void *m18;
    s32 m1C;
    char pad20[0x10];
    s32 m30;
    s32 m34;
} Rec_func_800070D0_temp_a0_2;

typedef struct { unsigned char head[0x2]; unsigned short field; } __repair_view2_u16;
void func_800070D0(void) {
    char *__base_D_80047DB0;
    s32 sp10;
    s16 *temp_a2;
    s32 temp_v1_2;
    s32 *temp_a1;
    s32 *temp_s1;
    s32 temp_s0;
    s32 temp_s0_2;
    
    u32 *temp_a0;
    void *temp_a0_2;
    void *temp_s0_3;
    void *temp_v1;

    if (D_800233F4 != 0) {
        D_8002340C = (u32) *(volatile u32 *)0xA4500004 >> 2;
        temp_s0_2 = (D_800233EC + 2) % 3;
        loop_goto_1:
        {
 func_8000DAB0(&D_8002340C);
        }
        if (0)
        {
            goto loop_goto_1;
        }
        do { func_80018920(*(s32 *)((temp_s0_2 * 4) + D_80048290), ((s16 *)D_800233E4)[temp_s0_2] * 4); } while (0);
        __base_D_80047DB0 = D_80047DB0;
        temp_v1 = (D_800233F0 * 0x14) + __base_D_80047DB0;
        temp_a0 = (D_800233F0 << 6) + D_80047D30;
        (((Rec_func_800070D0_temp_v1 *) temp_v1)->m8) = 0;
        (((Rec_func_800070D0_temp_v1 *) temp_v1)->mC) = temp_a0;
        (((Rec_func_800070D0_temp_v1 *) temp_v1)->m0) = 0;
        do { func_8000DAB0(temp_a0); } while (0);
        osSendMesg(D_80046568, (D_800233F0 * 0x14) + __base_D_80047DB0, 0);
        audioReclaimIdleVoices();
        D_800233F0 ^= 1;
        D_800233EC += 1;
    }
    temp_s0_2 = D_800233EC % 3;
    temp_s1 = (temp_s0_2 * 4) + D_80048290;
    temp_a2 = (temp_s0_2 * 2) + D_800233E4;
    temp_s0_2 = osVirtualToPhysical(*temp_s1);
    temp_v1_2 = (((D_8004827A - D_8002340E) + 0x50) & 0xFFF0) + 0x10;
    *temp_a2 = ((s16) temp_v1_2);
    if ((u32) ((s16) temp_v1_2) < (u32) D_8004827C) {
        *temp_a2 = (s16) (((__repair_view2_u16 *)&D_8004827C)->field);
    }
    if (!(((*temp_a2 * 4) + *temp_s1) & 0x1FFF)) {
        int temp;
        temp = (u16) *temp_a2 + 0x10;
        *temp_a2 = temp;
    }
    do { do { temp_s0_3 = alAudioFrame(*(s32 *)((D_800233F0 * 4) + D_80048280), &sp10, (s16 *) temp_s0_2, (s32) *temp_a2); } while (0); } while (0);
    func_80007B54();
    func_80007494();
    if (sp10 == 0) {
        pfsErrorMsg = gNoTaskListErrorText;
        *(s32 *)sp10 = -1;
    } else {
        D_800233F4 = 1;
    }
    temp_a0_2 = (D_800233F0 << 6) + D_80047D30;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m0) = 2;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->mC) = (s32) (sRspUcodeDataStart - (s32) &D_80002F40);
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m10) = D_80005430;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m8) = D_80002F40;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m18) = D_800230F0;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m14) = 0x1000;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m1C) = 0x800;
    temp_a1 = (D_800233F0 * 4) + D_80048280;
    (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m4) = 0;
    {
      __typeof__(((s32) (((s32) (temp_s0_3 - *temp_a1) >> 3) * 8)) + 0) callArg = (s32) (((s32) (temp_s0_3 - *temp_a1) >> 3) * 8);
      (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m30) = (s32) *temp_a1;
      (((Rec_func_800070D0_temp_a0_2 *) temp_a0_2)->m34) = callArg;
    }
}

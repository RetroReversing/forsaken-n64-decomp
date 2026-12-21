#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 type; u32 flags; void *ucode_boot; u32 ucode_boot_size; void *ucode; u32 ucode_size; void *ucode_data; u32 ucode_data_size; void *dram_stack; u32 dram_stack_size; void *output_buff; void *output_buff_size; void *data_ptr; u32 data_size; void *yield_data_ptr; u32 yield_data_size; } AudTask;
typedef struct { u8 type; u8 pad[7]; void *next; AudTask *task; s32 pad10; } AudMsg;
typedef struct { u32 w0; u32 w1; } Cmd;
Cmd *alAudioFrame(Cmd *, s32 *, s16 *, s32);
void audioReclaimIdleVoices(void);
s32 aiDmaStart(s32, s32);
s32 osVirtualToPhysical(void *);
void func_80007494(void);
void func_80007B54(void);
void func_8000DAB0(void);
s32 osSendMesg(void *, void *, s32);
extern char gNoTaskListErrorText[];
extern u8 D_80002F40[];
extern u8 sRspUcodeDataStart[];
extern u8 D_80005430[];
extern u8 D_800230F0[];
extern s16 D_800233E4[];
extern s32 D_800233EC;
extern s32 D_800233F0;
extern u8 D_800233F4;
extern u32 D_8002340C;
extern char *pfsErrorMsg;
extern s32 D_80046568;
extern AudTask D_80047D30[];
extern AudMsg D_80047DB0[];
extern u32 D_80048278;
extern u32 D_8004827C;
extern Cmd *D_80048280[];
extern void *D_80048290[];

void func_800070D0(void) {
    s32 cmdLen;
    s32 buf;
    s16 *audioOutp;
    Cmd *cmdlp;

    if (D_800233F4) {
        D_8002340C = *(volatile u32 *) 0xA4500004 >> 2;
        buf = (D_800233EC + 2) % 3;
        func_8000DAB0();
        aiDmaStart((s32) D_80048290[buf], D_800233E4[buf] << 2);
        D_80047DB0[D_800233F0].next = 0;
        D_80047DB0[D_800233F0].task = &D_80047D30[D_800233F0];
        D_80047DB0[D_800233F0].type = 0;
        func_8000DAB0();
        osSendMesg(&D_80046568, &D_80047DB0[D_800233F0], 0);
        audioReclaimIdleVoices();
        D_800233F0 ^= 1;
        D_800233EC++;
    }
    buf = D_800233EC % 3;
    audioOutp = (s16 *) osVirtualToPhysical(D_80048290[buf]);
    D_800233E4[buf] = 16 + ((D_80048278 - D_8002340C + 0x50) & ~0xF);
    if (D_800233E4[buf] < D_8004827C) {
        D_800233E4[buf] = D_8004827C;
    }
    if ((((s32) D_80048290[buf] + (D_800233E4[buf] << 2)) & 0x1FFF) == 0) {
        D_800233E4[buf] += 0x10;
    }
    cmdlp = alAudioFrame(D_80048280[D_800233F0], &cmdLen, audioOutp, D_800233E4[buf]);
    func_80007B54();
    func_80007494();
    if (cmdLen == 0) {
        pfsErrorMsg = gNoTaskListErrorText;
        *(s32 *) cmdLen = -1;
    } else {
        D_800233F4 = 1;
    }
    D_80047D30[D_800233F0].type = 2;
    D_80047D30[D_800233F0].flags = 0;
    D_80047D30[D_800233F0].ucode_boot = D_80002F40;
    D_80047D30[D_800233F0].ucode_boot_size = (s32) sRspUcodeDataStart - (s32) D_80002F40;
    D_80047D30[D_800233F0].ucode = D_80005430;
    D_80047D30[D_800233F0].ucode_data = D_800230F0;
    D_80047D30[D_800233F0].ucode_size = 0x1000;
    D_80047D30[D_800233F0].ucode_data_size = 0x800;
    D_80047D30[D_800233F0].data_ptr = D_80048280[D_800233F0];
    D_80047D30[D_800233F0].data_size = (cmdlp - D_80048280[D_800233F0]) * sizeof(Cmd);
}


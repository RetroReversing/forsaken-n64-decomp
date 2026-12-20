void spTaskQueueAdvance(void);
void spTaskFinish(void *);
void spTaskBegin(unsigned char *);
void spSetSignalStatus(void);
int osRecvMesg(void *, void *, int);
void osSetEventMesg(int, int, int);
void osViBlack(int);
void osViSetEvent(int, int, short);
void osViSwapBuffer(int);
int sndSetRequestParam(int);
int pfsPostRequest(int, float *, float *, int);
int func_8000DAB0(void);
int osSendMesg(void *, int, int);
int osViGetCurrentMode(void);
extern int gOnlyGfxAudioTasksErrorText;
extern int D_80022090;
extern float D_800220BC;
extern float D_800220C0;
extern unsigned char *volatile D_800220C4;
extern volatile short D_800233B2;
extern int D_800233B8;
extern int D_800233BC;
extern unsigned int D_800233C0;
extern float gSfxVolumeLevel;
extern float sndMasterLevel;
extern char D_80028E10[];
extern char spTaskQueue[];
extern char D_80046568[];
extern char D_80046580[];

void func_800065D8(void) {
    float D_800220C0_value;
    unsigned int sp10;
    s32 sum;
    s32 sum_arm;
    unsigned int var_s3 = 0;
    int var_s6 = 0;
    s32 k_0x492;
    sum = spTaskQueue + 0;
    *(void **)sum = 0;
    *(void **)(spTaskQueue + 4) = 0;
    *(void **)(spTaskQueue + 8) = 0;
    *(unsigned int *)(spTaskQueue + 0xC) = 0;
    *(void **)(spTaskQueue + 0x10) = 0;
    osSetEventMesg(4, (int)D_80046568, 0);
    osSetEventMesg(9, (int)D_80046568, 1);
    osSetEventMesg(0xE, (int)D_80046568, 4);
    osViSetEvent((int)D_80046568, 3, 1);
    func_8000DAB0();
    for (;;) {
        osRecvMesg(D_80046568, &sp10, 1);
        switch (sp10) {
        k_0x492 = 0x492;
        sum_arm = spTaskQueue + 0x1F0;
        case 4:
            *(short *)&D_800233B2 = 0x1E;
            do { var_s6 = osViGetCurrentMode(); } while (0);
            sndSetRequestParam(k_0x492);
            D_800220C4[0] = (*(u8 *)&D_80022090);
            D_800220C4[1] = (*(u8 *)&D_80022090);
            D_800220C4[2] = D_80022090;
            D_800220C4[3] = D_80022090;
            D_800220C0_value = D_800220C0;
            *(float *)(D_800220C4 + 4) = D_800220BC;
            *(float *)(D_800220C4 + 8) = D_800220C0_value;
            *(float *)(D_800220C4 + 0xC) = gSfxVolumeLevel;
            *(float *)(D_800220C4 + 0x10) = sndMasterLevel;
            *(int *)(D_800220C4 + 0x14) = 0x0C0DFACE;
            pfsPostRequest(3, &gSfxVolumeLevel, &sndMasterLevel, 0x0C0DFACE);
            continue;
        case 0:
            spTaskFinish(*(void **)sum_arm);
            continue;
        case 1:
            spTaskBegin(*(unsigned char **)(spTaskQueue + 4));
            continue;
        case 3:
            do { do { D_800233B8++; } while (0); } while (0);
            do { D_800233BC += 1; } while (0);
            if (D_800233B2 != 0) {
                char *s0 = D_80028E10 + var_s6 * 0x50;
                int t = *(int *)(s0 + 0x2C) - 0x22;
                { *(int *)(s0 + 0x2C) = t;
                *(int *)(s0 + 0x40) = t;
                sum_arm = *(int *)(s0 + 0x20); *(int *)(s0 + 0x20) = sum_arm - 0x11;
                if (D_800233B2 < 3) {
                    osViBlack(1);
                    *(int *)(s0 + 0x2C) = 0x400;
                    *(int *)(s0 + 0x40) = 0x400;
                    *(int *)(s0 + 0x20) = 0x200;
                    for (;;) {}
                } }
                D_800233B2 -= 1;
            }
            var_s3 += 1;
            if (*(void **)(spTaskQueue + 0x10) != 0 && var_s3 >= D_800233C0) {
                char *t0 = *(char **)(*(char **)(spTaskQueue + 0x10) + 8);
                var_s3 = 0;
                if (t0 != 0) osSendMesg(t0, 2, 0);
                {
                    void *n = *(void **)(*(char **)(spTaskQueue + 0x10) + 0x10);
                    *(void **)(spTaskQueue + 0x10) = n;
                    if (n != 0) osViSwapBuffer(*(int *)((char *)n + 4));
                }
            }
            osSendMesg(D_80046580, 3, 0);
            continue;
        case 5:
        default:
            func_8000DAB0();
            *(int *)(sp10 + 0x10) = 0;
            return;
        }
    }
}

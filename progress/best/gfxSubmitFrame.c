s32 func_8000DAB0();
s32 osSendMesg();
extern char D_80002F40[];
extern char data_80003010[];
extern char sRspUcodeDataStart[];
extern char D_80004440[];
extern s32 gUpkLoadBusy;
extern char D_800220F0[];
extern char D_800228F0[];
extern s32 *pfsErrorMsg;
extern u32 D_8004011C;
extern s32 D_80040120[];
extern char D_80046568[];
extern u8 D_8008ED66;
extern char D_800C4760[];
extern s16 gMatrixBufferIndex[];
extern char gFrameBufferRecords[];
extern char D_80177780[];
extern char gFrameSyncMesgQueue[];
extern char D_801777CF[];
extern char D_80177C0F[];
extern char gFrameDisplayListBuffers[];
extern char gCrashFramebuffer[];

void gfxSubmitFrame(void) {
    u8 *__base_D_80177780;
    s32 __index_D_80177780;
    char *__base_D_80002F40;
    u32 temp_v1;
    u32 temp_a0_2;
    u8 *temp_a0_3_1;
    u8 *temp_a0_3_2;
    u8 *temp_a0_4;

    __base_D_80177780 = 0;

    { long long phantom_wide = temp_v1; }
    temp_a0_2 = (u32) ((u8 *)D_8004011C);
    *(s32 *)(((u8 *) temp_a0_2)) = 0xE9000000;
    *(s32 *)(((u8 *) temp_a0_2) + 4) = 0;
    temp_v1 = (u32)(((u8 *) temp_a0_2) + 8);
    *(s32 *)(temp_v1 + 8) = 0xB8000000;
    D_8004011C = temp_v1;
    *(s32 *)(temp_v1 + 4) = 0;
    D_8004011C = temp_v1 + 8;
    temp_v1 = (D_8004011C - D_80040120[0]); temp_a0_2 = temp_v1 >> 3;
    if (gUpkLoadBusy < (s32) temp_a0_2) {
        gUpkLoadBusy = (s32) temp_a0_2;
    }
    if (gUpkLoadBusy >= 0x800) {
        pfsErrorMsg = (s32 *)D_800C4760;
    }
    temp_a0_3_1 = (u8 *)((gMatrixBufferIndex[0] << 6) + gFrameBufferRecords);
    *(s32 *)(temp_a0_3_1 + 0x20) = (((u32) D_801777CF >> 4) * 0x10);
    __base_D_80002F40 = D_80002F40;
    *(s32 *)(temp_a0_3_1 + 0xC) = (data_80003010 - __base_D_80002F40);
    *(char **)(temp_a0_3_1 + 8) = __base_D_80002F40;
    if (D_8008ED66 == 0x12) {
        *(char **)(temp_a0_3_1 + 0x10) = D_80004440;
        *(char **)(temp_a0_3_1 + 0x18) = D_800228F0;
    } else {
        *(char **)(temp_a0_3_1 + 0x10) = sRspUcodeDataStart;
        *(char **)(temp_a0_3_1 + 0x18) = D_800220F0;
    }
    temp_a0_3_2 = (u8 *)(((*(s16 *)((0 << 1) + (u8 *)gMatrixBufferIndex)) << 6) + gFrameBufferRecords);
    {
      __typeof__(((D_8004011C - D_80040120[0])) + 0) callArg = (D_8004011C - D_80040120[0]);
      *(void **)(temp_a0_3_2 + 0x30) = (void *)((gMatrixBufferIndex[0] << 0xE) + gFrameDisplayListBuffers);
      do { *(s32 *)(temp_a0_3_2 + 0x34) = callArg; } while (0);
      temp_a0_4 = (u8 *)((gMatrixBufferIndex[0] * 0x14) + D_80177780);
    }
    {
      __typeof__(((void *)((gMatrixBufferIndex[0] * 0x25800) + gCrashFramebuffer)) + 0) callArg1 = (void *)((gMatrixBufferIndex[0] * 0x25800) + gCrashFramebuffer);
      *(s32 *)(temp_a0_3_2 + 0x38) = (((u32) (gFrameSyncMesgQueue + 0x467) >> 4) * 0x10);
      *(s32 *)(temp_a0_3_2 + 0x3C) = 0xC00;
      *temp_a0_4 = 8;
      *(void **)(temp_a0_4 + 4) = callArg1;
    }
    do { *(void **)(temp_a0_4 + 0xC) = temp_a0_3_2;
    __index_D_80177780 = gMatrixBufferIndex[0] * 0x14;
    __base_D_80177780 = D_80177780;
    *(void **)((__base_D_80177780 + __index_D_80177780) + 8) = gFrameSyncMesgQueue; } while (0);
    func_8000DAB0();
    osSendMesg(D_80046568, (gMatrixBufferIndex[0] * 0x14) + D_80177780, 0);
}

void debugPrintf();
void piReadWord(int, u32 *);
extern u32 D_80000300;
extern u32 D_80000304;
extern u32 D_80000308;
extern u32 D_8000030C;
extern u32 D_80000314;
extern s32 D_80000318;
extern int gN64InfoBannerText;
extern int gReleaseVersionFormat;
extern int gRcpVersion1StrText;
extern int gRcpVersion2StrText;
extern int gIoVersionFmtText;
extern int gRacVersionFmtText;
extern int gRdpVersionFmtText;
extern int gRspVersionFmtText;
extern int gPifVersionFmtText;
extern int gDramSizeFmtText;
extern int gVideoModePalText;
extern int gVideoModeNtscText;
extern int gVideoModeUnknownErrorFmt;
extern int gRomBaseAddrFmtText;
extern int gRomTypeCartridgeText;
extern int gRomTypeBulkMediaText;
extern int gRomTypeUnknownErrorFmt;
extern int gResetTypeColdText;
extern int gResetTypeNmiText;
extern int gResetTypeUnknownErrorFmt;
extern u32 D_A4300004;

void func_80001E34(void) {
    union { u32 w; u8 b[4]; } sp10;
    s32 temp_a2;
    s32 var_a1;
    u32 temp_s0;

    piReadWord(0xC, &sp10.w);
    temp_s0 = D_A4300004;
    debugPrintf(&gN64InfoBannerText);
    temp_a2 = sp10.w >> 8;
    debugPrintf(&gReleaseVersionFormat, (temp_a2 & 0xFFFF) / 10, (temp_a2 & 0xFFFF) % 10, sp10.b[3]);
    if (temp_s0 == 0x01010101) {
        debugPrintf(&gRcpVersion1StrText);
    } else if (temp_s0 == 0x02020102) {
        debugPrintf(&gRcpVersion2StrText);
    } else {
        debugPrintf(&gIoVersionFmtText, temp_s0 & 0xFF);
        debugPrintf(&gRacVersionFmtText, (temp_s0 >> 8) & 0xFF);
        debugPrintf(&gRdpVersionFmtText, (temp_s0 >> 0x10) & 0xFF);
        debugPrintf(&gRspVersionFmtText, temp_s0 >> 0x18);
    }
    debugPrintf(&gPifVersionFmtText, D_80000314);
    var_a1 = D_80000318;
    debugPrintf(&gDramSizeFmtText, (u8) ((u32) (var_a1 / 0x400)));
    if (D_80000300 == 0) {
        debugPrintf(&gVideoModePalText);
    } else if (D_80000300 == 1) {
        debugPrintf(D_80000300);
    } else {
        debugPrintf(&gVideoModeUnknownErrorFmt, D_80000300);
    }
    debugPrintf(&gRomBaseAddrFmtText, D_80000308);
    if (D_80000304 == 0) {
        debugPrintf(D_80000304);
    } else if (D_80000304 != 1) {
        debugPrintf(&gRomTypeUnknownErrorFmt);
    } else {
        debugPrintf(&gRomTypeBulkMediaText, D_80000304);
    }
    if (D_8000030C == 0) {
        debugPrintf(&gResetTypeColdText);
        return;
    }
    if (D_8000030C == 1) {
        debugPrintf(&gResetTypeNmiText);
        return;
    }
    debugPrintf(&gResetTypeUnknownErrorFmt, D_8000030C);
}

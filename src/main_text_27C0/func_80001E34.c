#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void debugPrintf();
void piReadWord(int, u32 *);
extern u32 osTvType;
extern u32 D_80000304;
extern u32 D_80000308;
extern u32 D_8000030C;
extern u32 D_80000314;
extern s32 osMemSize;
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

void func_80001E34(void) {
    union { u32 w; u8 b[4]; } sp10;
    s32 temp_a2;
    s32 var_a1;
    u32 temp_s0;

    piReadWord(0xC, &sp10.w);
    temp_s0 = *(u32 *)0xA4300004;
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
    var_a1 = osMemSize;
    debugPrintf(&gDramSizeFmtText, var_a1 / 0x400);
    if (osTvType == 0) {
        debugPrintf(&gVideoModePalText);
    } else if (osTvType == 1) {
        debugPrintf(&gVideoModeNtscText);
    } else {
        debugPrintf(&gVideoModeUnknownErrorFmt, osTvType);
    }
    debugPrintf(&gRomBaseAddrFmtText, D_80000308);
    if (D_80000304 == 0) {
        debugPrintf(&gRomTypeCartridgeText);
    } else if (D_80000304 == 1) {
        debugPrintf(&gRomTypeBulkMediaText);
    } else {
        debugPrintf(&gRomTypeUnknownErrorFmt, D_80000304);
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

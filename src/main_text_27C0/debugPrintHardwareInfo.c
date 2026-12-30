#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void debugPrintf();
void piReadWord(int, u32 *);
extern u32 osTvType;
extern u32 osRomType;
extern u32 osRomBase;
extern u32 osResetType;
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

/* Prints the boot banner with the N64 hardware details: release version, RCP and chip versions, DRAM size, TV type, ROM type and base, and reset type. */ void debugPrintHardwareInfo(void) {
    union { u32 w; u8 b[4]; } sp10;
    s32 releaseWord;
    s32 memSize;
    u32 rcpVersion;

    piReadWord(0xC, &sp10.w);
    rcpVersion = *(u32 *)0xA4300004;
    debugPrintf(&gN64InfoBannerText);
    releaseWord = sp10.w >> 8;
    debugPrintf(&gReleaseVersionFormat, (releaseWord & 0xFFFF) / 10, (releaseWord & 0xFFFF) % 10, sp10.b[3]);
    if (rcpVersion == 0x01010101) {
        debugPrintf(&gRcpVersion1StrText);
    } else if (rcpVersion == 0x02020102) {
        debugPrintf(&gRcpVersion2StrText);
    } else {
        debugPrintf(&gIoVersionFmtText, rcpVersion & 0xFF);
        debugPrintf(&gRacVersionFmtText, (rcpVersion >> 8) & 0xFF);
        debugPrintf(&gRdpVersionFmtText, (rcpVersion >> 0x10) & 0xFF);
        debugPrintf(&gRspVersionFmtText, rcpVersion >> 0x18);
    }
    debugPrintf(&gPifVersionFmtText, D_80000314);
    memSize = osMemSize;
    debugPrintf(&gDramSizeFmtText, memSize / 0x400);
    if (osTvType == 0) {
        debugPrintf(&gVideoModePalText);
    } else if (osTvType == 1) {
        debugPrintf(&gVideoModeNtscText);
    } else {
        debugPrintf(&gVideoModeUnknownErrorFmt, osTvType);
    }
    debugPrintf(&gRomBaseAddrFmtText, osRomBase);
    if (osRomType == 0) {
        debugPrintf(&gRomTypeCartridgeText);
    } else if (osRomType == 1) {
        debugPrintf(&gRomTypeBulkMediaText);
    } else {
        debugPrintf(&gRomTypeUnknownErrorFmt, osRomType);
    }
    if (osResetType == 0) {
        debugPrintf(&gResetTypeColdText);
        return;
    }
    if (osResetType == 1) {
        debugPrintf(&gResetTypeNmiText);
        return;
    }
    debugPrintf(&gResetTypeUnknownErrorFmt, osResetType);
}

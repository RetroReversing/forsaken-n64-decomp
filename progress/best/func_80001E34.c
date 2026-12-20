void func_80002E50();
void func_8001F5B0(int, u32 *);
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
extern int D_800004CC;
extern int D_800004E0;
extern int D_800004F4;
extern int D_80000508;
extern int D_80000518;
extern int D_80000528;
extern int D_8000053C;
extern int D_80000554;
extern int D_80000574;
extern int D_800005A4;
extern int D_800005BC;
extern int D_800005D8;
extern int D_800005F8;
extern int D_80000614;
extern int D_80000628;
extern u32 D_A4300004;

void func_80001E34(void) {
    union { u32 w; u8 b[4]; } sp10;
    s32 temp_a2;
    s32 var_a1;
    u32 temp_s0;

    func_8001F5B0(0xC, &sp10.w);
    temp_s0 = D_A4300004;
    func_80002E50(&gN64InfoBannerText);
    temp_a2 = sp10.w >> 8;
    func_80002E50(&gReleaseVersionFormat, (temp_a2 & 0xFFFF) / 10, (temp_a2 & 0xFFFF) % 10, sp10.b[3]);
    if (temp_s0 == 0x01010101) {
        func_80002E50(&gRcpVersion1StrText);
    } else if (temp_s0 == 0x02020102) {
        func_80002E50(&gRcpVersion2StrText);
    } else {
        func_80002E50(&gIoVersionFmtText, temp_s0 & 0xFF);
        func_80002E50(&D_800004CC, (temp_s0 >> 8) & 0xFF);
        func_80002E50(&D_800004E0, (temp_s0 >> 0x10) & 0xFF);
        func_80002E50(&D_800004F4, temp_s0 >> 0x18);
    }
    func_80002E50(&D_80000508, D_80000314);
    var_a1 = D_80000318;
    func_80002E50(&D_80000518, (u8) ((u32) (var_a1 / 0x400)));
    if (D_80000300 == 0) {
        func_80002E50(&D_80000528);
    } else if (D_80000300 == 1) {
        func_80002E50(D_80000300);
    } else {
        func_80002E50(&D_80000554, D_80000300);
    }
    func_80002E50(&D_80000574, D_80000308);
    if (D_80000304 == 0) {
        func_80002E50(D_80000304);
    } else if (D_80000304 != 1) {
        func_80002E50(&D_800005D8);
    } else {
        func_80002E50(&D_800005BC, D_80000304);
    }
    if (D_8000030C == 0) {
        func_80002E50(&D_800005F8);
        return;
    }
    if (D_8000030C == 1) {
        func_80002E50(&D_80000614);
        return;
    }
    func_80002E50(&D_80000628, D_8000030C);
}

s32 func_800C5B4C(s32, f32, f32, f32, s32, s32);
extern u8 D_800400F0[];
extern u32 *D_8004011C;
extern u8 D_800DC724[];
extern f32 gMenuCellScale;
extern f32 gMenuGridBaseX;
extern f32 gMenuCellFixedCoord;
extern f32 gMenuCarouselBaseOffset;
extern f32 gMenuCellColumnStep;
extern f32 gMenuAnglePerSlot;
extern u8 D_800DD484[];
extern u8 D_800DD4A4[];
extern u8 gMenuCellFadeLevels[];

void func_800CCBDC(s32 arg0, f32 arg1) {
    u32 lc0_;
f32 __repair_operand;

    u8 *__base_D_800DC724;
    s32 i;
    s32 j = 0;
    s32 t1 = 0;
    u8 *fp = gMenuCellFadeLevels;
    u8 *s7 = D_800DD4A4;
    u8 *s1;
    u16 v;
    u32 idx;
    u8 t0;
    s32 a3;
    f32 x;
    f32 y;

    for (; j < 10; j++) {
        s1 = fp;
        for (i = 0; i < 3; i++) {
            if (s7[i] == 0) {
                f32 temp;
                f32 temp2;
                v = *s1; lc0_ = 0xE7000000;
                if (v == 0) {
                    s1++;
                    continue;
                }
                s1++;
                if (v < 10) {
                    *s1 = 0;
                    s1++;
                    continue;
                }
                temp2 = (f32)i;
                temp = (f32)j;
                *s1 = v - 10;

                D_8004011C[0] = lc0_;
                D_8004011C += 2;
                D_8004011C[1] = 0;
                __repair_operand = gMenuGridBaseX;
                x = __repair_operand + temp2 * gMenuCellColumnStep;
                y = gMenuCarouselBaseOffset + temp * gMenuAnglePerSlot - arg1;
                __base_D_800DC724 = D_800DC724;
                idx = *(u32 *)(__base_D_800DC724 + t1 + i * 4);
                t0 = D_800DD484[idx];
                a3 = D_800400F0[idx];
                do { do { switch (a3) {
                    case 1:
                        D_8004011C[0] = 0xFC123224;
                        D_8004011C[4] = 0xBC00240A;
                        D_8004011C[1] = 0xFF67CFE7;
                        D_8004011C[2] = 0xBC00200A;
                        D_8004011C[3] = 0x64646400;
                        D_8004011C[5] = 0x64646400;
                        break;
                    case 2:
                        D_8004011C[0] = 0xFC327E64;
                        D_8004011C[1] = 0xFFFFF7FB;
                        D_8004011C[4] = 0xBC00240A;
                        D_8004011C[2] = 0xBC00200A;
                        D_8004011C[3] = 0x23232300;
                        D_8004011C[5] = 0x23232300;
                        break;
                    default:
                        D_8004011C[1] = 0xFFFFF7FB; D_8004011C[0] = 0xFC327E64; D_8004011C[4] = 0xBC00240A; D_8004011C[2] = 0xBC00200A; D_8004011C[3] = 0; D_8004011C[5] = 0;
                        break;
                } } while (0); D_8004011C += 6; } while (0);
                D_8004011C[0] = 0xFA000000;
                {
                  __typeof__((0xFFFFFF00 | *s1) + 0) callArg = 0xFFFFFF00 | *s1;
                  D_8004011C += 2;
                  D_8004011C[1] = callArg;
                }
                func_800C5B4C(arg0, x, gMenuCellFixedCoord, y, t0, 0);
            }
            s1++;
        }
        t1 += 12;
        fp += 3;
        s7 += 3;
    }
}

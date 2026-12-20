u8 * func_80002F08();
s32 func_80002E50();
s32 func_800C5968();
s32 func_800CFB54();
s32 func_800CFDC4();
void *func_800CFFD0();
extern s32 D_800220B4;
extern char D_800C44B0[];
extern char D_800C44D4[];
extern char D_800C44F4[];
extern char D_800C4510[];
extern char D_800C4530[];
extern char D_800C454C[];
extern char D_800E3EF8[];
extern char D_800E4170[];
extern char D_800E430C[];
extern char D_800E4404[];
extern char D_800E44C8[];
extern char D_800E4558[];
extern char D_800E458C[];
extern char D_800E461C[];
extern char D_800E48C8[];
extern char D_800E48FC[];
extern char D_800E4B28[];
extern u16 D_800E5450;
extern void *D_800E545C;
extern s32 *D_800E5460;
extern char D_800E56C0[];
extern char D_800E56E0[];
extern s32 D_80176324;
extern s32 D_80176328;
extern s32 D_8017632C;
extern u16 D_80176332;
extern s32 *D_80176334;

struct __table_24_u8_p { char pad[0x24]; u8 * a[1]; };
struct __rows_D_800E56E0_38 { struct { char p0[0x16]; u8 m16; char p17[0x21]; } e[1]; };
struct __rows_D_800E56C0_38 { struct { char p0[0x36]; u8 m36; char p37[0x1]; } e[1]; };
void func_800D0018(void) {
    s32 r;
  s32 key;
    s32 r_b1;

    if ((D_800E545C == D_800E48C8) || (D_800E545C == D_800E48FC)) {
        D_80176328 = (D_8017632C + *(s16 *)((char *)D_800E545C + 6)) - 3;
    } else if (D_800E545C == D_800E4B28) {
        D_80176328 = *(u8 *)((char *)func_800CFFD0((D_8017632C + *(s16 *)((char *)D_800E545C + 6)) - 2) + 0x35);
    }
    switch ((u32)D_80176324) {
    case 0:
        key = (u32) (D_800E56E0);
    func_80002F08(((struct __table_24_u8_p *)(D_800E4170))->a[D_800220B4], (D_80176328 * 0x38) + ((char *) key));
        if ((((struct __rows_D_800E56E0_38 *)((char *) key))->e[D_80176328].m16) != 0) {
            func_800CFB54(D_800C44B0);
            do { do { do { r = func_800C5968(); } while (0); } while (0); } while (0);
            if ((u32)(r - 3) >= 2U) {
                if (r == 6) {
                    D_800E5460 = ((s32 *)0x800E0000);
                } else if (r == 0) {
                    D_800E5460 = D_800E3EF8;
                } else {
                    if (r != 0) {
                        D_800E5460 = ((s32 *)D_800E430C);
                    } else {
                        D_800E5460 = D_80176334;
                        D_800E5450 |= 0xA;
                        break;
                    }
                }
            } else {
                D_800E5460 = ((s32 *)D_800E3EF8);
            }
            D_800E5450 |= 0xA;
        } else {
            func_80002E50(D_800C44B0, (D_80176328 + (D_80176328 * 0x37)) + ((char *) key));
            func_80002F08(((struct __table_24_u8_p *)(D_800E44C8))->a[D_800220B4], (D_80176328 * 0x38) + ((char *) key));
            D_800E5460 = (s32 *)D_800E4558;
            D_800E5450 |= 0xA;
        }
        break;
    case 1:
        if ((((struct __rows_D_800E56C0_38 *)D_800E56C0)->e[D_80176328].m36) == 5) {
            func_80002E50(D_800C44D4);
        } else {
            do { do { func_80002E50(D_800C44F4, D_80176328 * 0x38 + (r_b1 = D_800E56C0 + 0x20)); } while (0); } while (0);
            key = r;
            do { r = D_800E56C0 + 0x20; } while (0);
            do { do { func_80002F08(((struct __table_24_u8_p *)(D_800E4404))->a[D_800220B4], (D_80176328 * 0x38) + key); } while (0); } while (0);
            do { func_800CFDC4(); } while (0);
        }
        break;
    case 2:
        if ((((struct __rows_D_800E56C0_38 *)D_800E56C0)->e[D_80176328].m36) == 5) {
            func_80002E50(D_800C4510);
        } else {
s32 __repair_branch_r_0;

            do { __repair_branch_r_0 = D_800E56C0 + 0x20;
            func_80002E50(D_800C4530, D_80176328 * 0x38 + __repair_branch_r_0);
            __repair_branch_r_0 = D_800E56C0 + 0x20; } while (0);
            func_80002F08(((struct __table_24_u8_p *)(D_800E458C))->a[D_800220B4], (D_80176328 * 0x38) + __repair_branch_r_0);
            D_800E5460 = (s32 *)D_800E461C;
            D_800E5450 |= 0xA;
        }
        break;
    case 3:
        func_80002E50(D_800C454C);
        break;
    }
    *(s16 *)((char *)D_800E545C + 6) = (s16) D_80176332;
}

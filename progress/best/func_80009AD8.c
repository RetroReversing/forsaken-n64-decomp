s32 func_80009DF8(s32, s32);
u32 func_8000A0E4(s32);
void func_8000A1A0(s32, u8 *);
void func_8000A6F0(s32, s8 *);
void func_8001F5B0(s32, s8 *);
void func_80009D80(s32, s8 *);
u32 func_8000A0B4(s32, u32);
extern s32 D_80089FC8;
extern u8 *D_80089FCC;
extern s8 *pfsErrorMsg;
extern char D_80000EB0[];
extern s8 D_80000EE0[];

void func_80009AD8(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s8 sp18[8];
    char sp20[256];
    s32 sp120;
    s32 sp124;
    u32 sp128;
    
    
    s8 *temp_v0;
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 var_s0;
    u32 var_s5;
    u32 var_v0;
    var_s5 = -1U;
    sp128 = 0x524E4301;
    sp120 = arg1;
    sp124 = arg0;
    do {
        temp_s0 = var_s5;
        var_s5 = func_8000A0E4(arg0);
        switch (var_s5) {
        case 0x524E4301:
        case 0x524E5801:
            arg0 += func_80009DF8(arg0, D_80089FC8);
            func_8000A1A0(D_80089FC8, D_80089FCC);
            memcpy((u8 *) arg1, D_80089FCC, func_8000A0E4(D_80089FC8 + 4));
            arg1 += 0x4000;
            break;
        case 0x524E4302:
        case 0x524E5802:
            arg0 += func_80009DF8(arg0, D_80089FC8);
            do { func_8000A6F0(D_80089FC8, (s8 *) arg1); } while (0);
            arg1 += 0x4000;
            break;
        case 0x46494C4C:
            func_80009D80(arg0, (s8 *) arg1);
            arg0 += 8;
            arg1 += 0x4000;
            break;
        case 0x52415721:
            temp_s1 = func_8000A0E4(arg0 + 4);
            arg0 += 8;
            var_v0 = temp_s1 >> 2;
            var_s0 = 0;
            if (var_v0 != 0) {
                do {
                    func_8001F5B0(arg0, (s8 *) arg1);
                    arg0 += 4;
                    var_s0 += 1;
                    arg1 += 4;
                } while (var_s0 < var_v0);
                var_v0 = temp_s1 >> 2;
            }
            temp_s1_2 = temp_s1 - (var_v0 * 4);
            if (temp_s1_2 != 0) {
                func_8001F5B0(arg0, sp18);
                arg0 += 4;
                var_s0 = 0;
                do {
                    temp_v0 = &sp18[var_s0];
                    var_s0 += 1;
                    { s8 *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); arg1 = (u8) *__fence_temp_v0; }
                    arg1 += 1;
                } while (var_s0 < (temp_s1 - (var_v0 * 4)));
            }
            break;
        case 0x454E4421:
            break;
        default:
            sprintf(sp20, D_80000EB0, var_s5, sp124, temp_s0);
            pfsErrorMsg = sp20;
            *(s32 *) 0 = -1;
            break;
        }
    } while (var_s5 != 0x454E4421);
    if (arg2 != func_8000A0B4(sp120, arg3)) {
        pfsErrorMsg = D_80000EE0;
        *(s32 *) 0 = -1;
    }
}

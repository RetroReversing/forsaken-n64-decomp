/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void pfsRequestPakCheck(void); /* matched callee */
s32 func_801186F4_program_800B82B0_1();
extern s32 D_8012A000_program_800B82B0_1;
extern s32 (*D_80137540_program_800B82B0_1)(s32 *);
extern char D_80137568_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
extern s16 gPhase;
extern s32 phaseState;

void func_8011A294_program_800B82B0_1(void) {
    s32 (*temp_v0_2)();
    s32 temp_v0;

    if (D_8014E308_program_800B82B0_1 & 0x4000) {
        pfsRequestPakCheck();
        if (phaseState == 0) {
            func_801186F4_program_800B82B0_1();
        }
        if (D_80137540_program_800B82B0_1 != NULL) {
            if (D_80137540_program_800B82B0_1(&D_801ED7B0_program_800B82B0_1) != 0) {
                D_80137540_program_800B82B0_1 = NULL;
                return;
            }
            return;
        }
        temp_v0 = D_801ED7B0_program_800B82B0_1 - D_8012A000_program_800B82B0_1;
        D_801ED7B0_program_800B82B0_1 = temp_v0;
        if (temp_v0 <= 0) {
            D_8014E308_program_800B82B0_1 |= 0x20;
        }
    } else {
        temp_v0_2 = *(s32 *)((gPhase * 4) + D_80137568_program_800B82B0_1);
        if (temp_v0_2 != NULL) {
            temp_v0_2();
        }
    }
}

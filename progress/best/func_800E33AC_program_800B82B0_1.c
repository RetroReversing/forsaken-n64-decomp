/* fitted from the matched look-alike initVoiceTables (79% similar) by autopilot */
extern s16 D_8012A368_program_800B82B0_1;
extern s8 D_8012A288_program_800B82B0_1;
extern s32 gCheatMsgCheat;

void func_800E33AC_program_800B82B0_1(void) {
    s32 n;
    s8 freeMark;
    s8 *slot;
    s8 *slotMap;
    s32 *rec;


    slotMap = &D_8012A288_program_800B82B0_1;
    n = 0x37;
    slot = slotMap;
    slot += 0xDC;
    do {
        *slot = freeMark;
        n -= 1;
        slot -= 1;
    } while (n >= 0);
    n = 0x1D;
    rec = (s16 *)&D_8012A368_program_800B82B0_1;
    rec = (s16 *)((s8 *)rec + 0x74);
    do {
        rec[0] = 0;
        n -= 1;
        rec = (s16 *)((s8 *)rec - 0x4);
    } while (n >= 0);

}

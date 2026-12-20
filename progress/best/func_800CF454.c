s32 sprintf();
s32 recordStoreSlotWords();
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern f32 D_800220A0;
extern s32 gLanguageIndex;
extern s16 D_8004010E;
extern char gMissionEntryTable[];
extern char D_800E3B44[];
extern char D_800E3D04[];
extern s32 D_80176320;

typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    s16 m6;
} Rec_func_800CF454_D_80040150;
extern Rec_func_800CF454_D_80040150 gSceneStepTable;

typedef struct { unsigned char pad_0[2]; unsigned short field_2; int field_4; int field_8; float field_C; } __repair_record_temp_v0;
extern u32 gMissionNameTable[][5];

void func_800CF454(void) {
char *__repair_addr;

    s32 temp_lo;
    s32 var_s1;
    char *base;
    char *recs;
    void *temp_v0;

    var_s1 = 0;
    base = D_800E3B44;
    recs = gMissionEntryTable;
    do {
__repair_addr = (char *)((gLanguageIndex * 0x10) + (var_s1 * 0x50) + (s32)recs);

        if ((*(s32 *)(__repair_addr)) == gPhaseIndex) {
            sprintf(*(char **)((base + 0x24) + gLanguageIndex * 4), "%s%s", *(s32 *)(gLanguageIndex * 4 + D_800E3D04), gMissionNameTable[*(s32 *)((gLanguageIndex * 0x10) + (var_s1 * 0x50) + recs)][gLanguageIndex]);
            D_80176320 = var_s1;
            temp_v0 = (gLanguageIndex * 0x10) + (var_s1 * 0x50) + recs;
            recordStoreSlotWords(((__repair_record_temp_v0 *)temp_v0)->field_4, base + 0x48, ((__repair_record_temp_v0 *)temp_v0)->field_8);
            temp_lo = D_8004010E * var_s1;
            gPhaseFlags |= 0x800;
            temp_v0 = (gLanguageIndex * 0x10) + (var_s1 * 0x50) + recs;
            D_800220A0 = ((__repair_record_temp_v0 *)temp_v0)->field_C;
            gPhaseIndex = (s16)((__repair_record_temp_v0 *)temp_v0)->field_2;
            gSceneStepTable.m2 = (s16)(temp_lo & 0xF);
            gSceneStepTable.m4 = (s16)((temp_lo + 1) & 0xF);
            gSceneStepTable.m6 = (s16)((temp_lo + 2) & 0xF);
            return;
        }
        var_s1 += 1;
    } while (var_s1 < 8);
}

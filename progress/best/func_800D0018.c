u8 * stringCopyEnd();
s32 debugPrintf();
s32 pakCheckSaveFiles();
s32 func_800CFB54();
s32 func_800CFDC4();
void *saveRecordFindUsed();
extern s32 gLanguageIndex;
extern char s_CPAK_EXECUTE_SAVE_800C44B0[];
extern char s_CPAK_EXECUTE_LOAD_800C44D4[];
extern char s_CPAK_EXECUTE_LOAD_s_800C44F4[];
extern char s_CPAK_EXECUTE_DELETE_800C4510[];
extern char s_CPAK_EXECUTE_DELETE_s_800C4530[];
extern char s_CPAK_EXECUTE_ERROR_800C454C[];
extern char gPakFallbackDataSet[];
extern char D_800E4170[];
extern char gDefaultMenuRecord[];
extern char D_800E4404[];
extern char D_800E44C8[];
extern char D_800E4558[];
extern char D_800E458C[];
extern char D_800E461C[];
extern char gDefaultDataSet[];
extern char gSelectionMenuRecord[];
extern char gMenuPageInfo[];
extern u16 gSceneStateFlags;
extern void *gCurrentMenuPtr;
extern s32 *gActiveDataPtr;
extern char gSaveRecords[];
extern char D_800E56E0[];
extern s32 gMenuMode;
extern s32 gCurrentRecordIndex;
extern s32 gMenuRowBase;
extern u16 D_80176332;
extern s32 *gCurrentDataSet;

struct __table_24_u8_p { char pad[0x24]; u8 * a[1]; };
struct __rows_D_800E56E0_38 { struct { char p0[0x16]; u8 m16; char p17[0x21]; } e[1]; };
struct __rows_D_800E56C0_38 { struct { char p0[0x36]; u8 m36; char p37[0x1]; } e[1]; };
void func_800D0018(void) {
    s32 r;
  s32 key;
    s32 r_b1;

    if ((gCurrentMenuPtr == gDefaultDataSet) || (gCurrentMenuPtr == gSelectionMenuRecord)) {
        gCurrentRecordIndex = (gMenuRowBase + *(s16 *)((char *)gCurrentMenuPtr + 6)) - 3;
    } else if (gCurrentMenuPtr == gMenuPageInfo) {
        gCurrentRecordIndex = *(u8 *)((char *)saveRecordFindUsed((gMenuRowBase + *(s16 *)((char *)gCurrentMenuPtr + 6)) - 2) + 0x35);
    }
    switch ((u32)gMenuMode) {
    case 0:
        key = (u32) (D_800E56E0);
    stringCopyEnd(((struct __table_24_u8_p *)(D_800E4170))->a[gLanguageIndex], (gCurrentRecordIndex * 0x38) + ((char *) key));
        if ((((struct __rows_D_800E56E0_38 *)((char *) key))->e[gCurrentRecordIndex].m16) != 0) {
            func_800CFB54(s_CPAK_EXECUTE_SAVE_800C44B0);
            do { do { do { r = pakCheckSaveFiles(); } while (0); } while (0); } while (0);
            if ((u32)(r - 3) >= 2U) {
                if (r == 6) {
                    gActiveDataPtr = ((s32 *)0x800E0000);
                } else if (r == 0) {
                    gActiveDataPtr = gPakFallbackDataSet;
                } else {
                    if (r != 0) {
                        gActiveDataPtr = ((s32 *)gDefaultMenuRecord);
                    } else {
                        gActiveDataPtr = gCurrentDataSet;
                        gSceneStateFlags |= 0xA;
                        break;
                    }
                }
            } else {
                gActiveDataPtr = ((s32 *)gPakFallbackDataSet);
            }
            gSceneStateFlags |= 0xA;
        } else {
            debugPrintf(s_CPAK_EXECUTE_SAVE_800C44B0, (gCurrentRecordIndex + (gCurrentRecordIndex * 0x37)) + ((char *) key));
            stringCopyEnd(((struct __table_24_u8_p *)(D_800E44C8))->a[gLanguageIndex], (gCurrentRecordIndex * 0x38) + ((char *) key));
            gActiveDataPtr = (s32 *)D_800E4558;
            gSceneStateFlags |= 0xA;
        }
        break;
    case 1:
        if ((((struct __rows_D_800E56C0_38 *)gSaveRecords)->e[gCurrentRecordIndex].m36) == 5) {
            debugPrintf(s_CPAK_EXECUTE_LOAD_800C44D4);
        } else {
            do { do { debugPrintf(s_CPAK_EXECUTE_LOAD_s_800C44F4, gCurrentRecordIndex * 0x38 + (r_b1 = gSaveRecords + 0x20)); } while (0); } while (0);
            key = r;
            do { r = gSaveRecords + 0x20; } while (0);
            do { do { stringCopyEnd(((struct __table_24_u8_p *)(D_800E4404))->a[gLanguageIndex], (gCurrentRecordIndex * 0x38) + key); } while (0); } while (0);
            do { func_800CFDC4(); } while (0);
        }
        break;
    case 2:
        if ((((struct __rows_D_800E56C0_38 *)gSaveRecords)->e[gCurrentRecordIndex].m36) == 5) {
            debugPrintf(s_CPAK_EXECUTE_DELETE_800C4510);
        } else {
s32 __repair_branch_r_0;

            do { __repair_branch_r_0 = gSaveRecords + 0x20;
            debugPrintf(s_CPAK_EXECUTE_DELETE_s_800C4530, gCurrentRecordIndex * 0x38 + __repair_branch_r_0);
            __repair_branch_r_0 = gSaveRecords + 0x20; } while (0);
            stringCopyEnd(((struct __table_24_u8_p *)(D_800E458C))->a[gLanguageIndex], (gCurrentRecordIndex * 0x38) + __repair_branch_r_0);
            gActiveDataPtr = (s32 *)D_800E461C;
            gSceneStateFlags |= 0xA;
        }
        break;
    case 3:
        debugPrintf(s_CPAK_EXECUTE_ERROR_800C454C);
        break;
    }
    *(s16 *)((char *)gCurrentMenuPtr + 6) = (s16) D_80176332;
}

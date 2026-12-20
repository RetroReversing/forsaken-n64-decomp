s32 sceneBlendBegin();
extern char gSceneFloatBlock[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;

void func_800CF2F0(void) {
char *__repair_addr;

    char *p;
    if (!(gSceneStateFlags & 8)) {
        p = gSaveSlotTable;
        p += gActiveSlotIndex * 4;
{ char *__fence_p; do { __fence_p = p; } while (0); __repair_addr = (char *)(__fence_p + 0x28); }

        if (*(s32 *)(__repair_addr) & 0x8000) {
            gSceneStateFlags |= 9;
            sceneBlendBegin(gSceneFloatBlock, 0);
        }
    }
}

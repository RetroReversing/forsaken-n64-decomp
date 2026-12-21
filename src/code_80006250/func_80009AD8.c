#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 rncCopyChunk(s32, s32 *);
s32 romReadWord(s32);
void func_8000A1A0(s32 *, u8 *);
void func_8000A6F0(s32 *, u8 *);
s32 piReadWord(s32, u8 *);
void upkFillMem(s32, u8 *);
u32 checksumBytes(u8 *, u32);
extern s32 *D_80089FC8;
extern u8 *D_80089FCC;
extern char *pfsErrorMsg;
extern char D_80000EB0[];
extern char D_80000EE0[];

void func_80009AD8(s32 src, u8 *dst, u32 sum, u32 size) {
    u8 tmp[8];
    char buf[256];
    u8 *start = dst;
    s32 from = src;
    u32 id = -1;
    u32 last;
    u32 len;
    u32 i;

    do {
        last = id;
        id = romReadWord(src);
        switch (id) {
        case 0x524E4301:
        case 0x524E5801:
            src += rncCopyChunk(src, D_80089FC8);
            func_8000A1A0(D_80089FC8, D_80089FCC);
            len = romReadWord((s32) (D_80089FC8 + 1));
            memcpy(dst, D_80089FCC, len);
            dst += 0x4000;
            break;
        case 0x524E4302:
        case 0x524E5802:
            src += rncCopyChunk(src, D_80089FC8);
            func_8000A6F0(D_80089FC8, dst);
            dst += 0x4000;
            break;
        case 0x46494C4C:
            upkFillMem(src, dst);
            src += 8;
            dst += 0x4000;
            break;
        case 0x52415721:
            len = romReadWord(src + 4);
            src += 8;
            for (i = 0; i < len >> 2; i++) {
                piReadWord(src, dst);
                src += 4;
                dst += 4;
            }
            len -= (len >> 2) * 4;
            if (len != 0) {
                piReadWord(src, tmp);
                src += 4;
                for (i = 0; i < len; i++) {
                    dst = (u8 *) tmp[i];
                    dst++;
                }
            }
            break;
        case 0x454E4421:
            break;
        default:
            sprintf(buf, D_80000EB0, id, from, last);
            pfsErrorMsg = buf;
            *(s32 *) 0 = -1;
            break;
        }
    } while (id != 0x454E4421);
    if (sum != checksumBytes(start, size)) {
        pfsErrorMsg = D_80000EE0;
        *(s32 *) 0 = -1;
    }
}


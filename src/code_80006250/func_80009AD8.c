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

/* Expands a UPK-packed block of asset data from ROM into dst. Each chunk starts with a 4-byte tag: RNC-packed chunks are decompressed, FILL and RAW chunks are copied, and END! stops. Halts on an unknown tag or a checksum mismatch against sum. */
void func_80009AD8(s32 srcAddr, u8 *dstPtr, u32 expectedSum, u32 size) {
    u8 tmp[8];
    char errBuf[256];
    u8 *start = dstPtr;
    s32 firstSrc = srcAddr;
    u32 chunkId = -1;
    u32 prevId;
    u32 chunkLen;
    u32 i;

    do {
        prevId = chunkId;
        chunkId = romReadWord(srcAddr);
        switch (chunkId) {
        case 0x524E4301:
        case 0x524E5801:
            srcAddr += rncCopyChunk(srcAddr, D_80089FC8);
            func_8000A1A0(D_80089FC8, D_80089FCC);
            chunkLen = romReadWord((s32) (D_80089FC8 + 1));
            memcpy(dstPtr, D_80089FCC, chunkLen);
            dstPtr += 0x4000;
            break;
        case 0x524E4302:
        case 0x524E5802:
            srcAddr += rncCopyChunk(srcAddr, D_80089FC8);
            func_8000A6F0(D_80089FC8, dstPtr);
            dstPtr += 0x4000;
            break;
        case 0x46494C4C:
            upkFillMem(srcAddr, dstPtr);
            srcAddr += 8;
            dstPtr += 0x4000;
            break;
        case 0x52415721:
            chunkLen = romReadWord(srcAddr + 4);
            srcAddr += 8;
            for (i = 0; i < chunkLen >> 2; i++) {
                piReadWord(srcAddr, dstPtr);
                srcAddr += 4;
                dstPtr += 4;
            }
            chunkLen -= (chunkLen >> 2) * 4;
            if (chunkLen != 0) {
                piReadWord(srcAddr, tmp);
                srcAddr += 4;
                for (i = 0; i < chunkLen; i++) {
                    dstPtr = (u8 *) tmp[i];
                    dstPtr++;
                }
            }
            break;
        case 0x454E4421:
            break;
        default:
            sprintf(errBuf, D_80000EB0, chunkId, firstSrc, prevId);
            pfsErrorMsg = errBuf;
            *(s32 *) 0 = -1;
            break;
        }
    } while (chunkId != 0x454E4421);
    if (expectedSum != checksumBytes(start, size)) {
        pfsErrorMsg = D_80000EE0;
        *(s32 *) 0 = -1;
    }
}


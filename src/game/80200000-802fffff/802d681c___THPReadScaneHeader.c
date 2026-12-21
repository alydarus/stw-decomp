/* __THPReadScaneHeader @ 802d681c EXACT GC/1.2.5n -O4,p -inline auto - worker FP func __THPReadScaneHeader; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin THPDec.c uses this spelling for the 0xda handler called at 802d65cc. THPFileInfo fields and selector bytes follow thp_hdr.h. */
#include "match/ctx.h"

typedef struct {
    u8 quantizationTableSelector;
    u8 DCTableSelector;
    u8 ACTableSelector;
    s16 predDC;
} THPComponent;

typedef struct {
    u8 pad[0x680];
    THPComponent components[3];
    u16 xPixelSize;
    u16 yPixelSize;
    u16 MCUsPerRow;
    u16 decompressedY;
    u8* file;
    u32 currByte;
    u32 cnt;
    u8 validHuffmanTabs;
    u8 RST;
    u16 nMCU;
    u16 currMCU;
    u8* dLC[3];
} THPFileInfo;

extern THPFileInfo* __THPInfo;

u8 __THPReadScaneHeader(void)
{
    u8 i, selectors;

    __THPInfo->file += 2;
    if (*__THPInfo->file++ != 3) {
        return 12;
    }
    for (i = 0; i < 3; i++) {
        __THPInfo->file++;
        selectors = *__THPInfo->file++;
        __THPInfo->components[i].DCTableSelector = selectors >> 4;
        __THPInfo->components[i].ACTableSelector = selectors & 15;
        if (!(__THPInfo->validHuffmanTabs & (1 << (selectors >> 4)))) {
            return 15;
        }
        if (!(__THPInfo->validHuffmanTabs & (1 << ((selectors & 15) + 1)))) {
            return 15;
        }
    }
    __THPInfo->file += 3;
    __THPInfo->MCUsPerRow = (__THPInfo->xPixelSize + 15) / 16;
    __THPInfo->components[0].predDC = 0;
    __THPInfo->components[1].predDC = 0;
    __THPInfo->components[2].predDC = 0;
    return 0;
}

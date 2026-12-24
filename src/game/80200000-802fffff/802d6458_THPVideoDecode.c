/* THPVideoDecode @ 802d6458 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func THPVideoDecode; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin THPDec.c and thp_hdr.h: the five arguments from 8028a7f4, JPEG marker handlers and YUV output at 802d6640 match THPVideoDecode. */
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
extern s32 __THPInitFlag;
extern u8* __THPWorkArea;

extern u32 PPCMfhid2(void);
extern void DCZeroRange(void *, u32);
extern u8 __THPReadHuffmanTableSpecification(void);
extern u8 fn_802d66e0(void);
extern void fn_802d71e8(void);
extern u8 __THPReadQuantizationTable(void);
extern u8 __THPReadScaneHeader(void);
extern void __THPSetupBuffers(void);
extern void __THPDecompressYUV(void *, void *, void *);

s32 THPVideoDecode(void *file, void *tileY, void *tileU, void *tileV, void *work) {
    u8 all_done, status;
    if (!file) goto _err_no_input;
    if (tileY == 0 || tileU == 0 || tileV == 0) goto _err_no_output;
    if (!work) goto _err_no_work;
    if (!(PPCMfhid2() & 0x10000000)) goto _err_lc_not_enabled;
    if (__THPInitFlag == 0) goto _err_not_initialized;
    __THPWorkArea = (u8 *)work;
    {
        THPFileInfo *info = (THPFileInfo *)(((u32)__THPWorkArea + 0x1f) & ~0x1f);
        __THPInfo = info;
        __THPWorkArea = (u8 *)(info + 1);
    }
    DCZeroRange(__THPInfo, sizeof(THPFileInfo));
    __THPInfo->cnt = 33;
    __THPInfo->decompressedY = 0;
    __THPInfo->file = file;
    all_done = 0;
    for (;;) {
        if (*(__THPInfo->file)++ != 0xFF) goto _err_bad_syntax;
        while (*__THPInfo->file == 0xFF) (__THPInfo->file)++;
        status = *(__THPInfo->file)++;
        if (status <= 0xD7) {
            if (status == 0xC4) {
                status = __THPReadHuffmanTableSpecification();
                if (status != 0) goto _err_bad_status;
            } else if (status == 0xC0) {
                status = fn_802d66e0();
                if (status != 0) goto _err_bad_status;
            } else goto _err_unsupported_marker;
        } else if (status >= 0xD8 && status <= 0xDF) {
            if (status == 0xDD) {
                fn_802d71e8();
            } else if (status == 0xDB) {
                status = __THPReadQuantizationTable();
                if (status != 0) goto _err_bad_status;
            } else if (status == 0xDA) {
                status = __THPReadScaneHeader();
                if (status != 0) goto _err_bad_status;
                all_done = 1;
            } else if (status == 0xD8) {
                goto next_marker;
            } else {
                goto _err_unsupported_marker;
            }
        } else if (status >= 0xE0) {
            if ((status >= 0xE0 && status <= 0xEF) || status == 0xFE) {
                __THPInfo->file += (__THPInfo->file)[0] << 8 | (__THPInfo->file)[1];
            } else goto _err_unsupported_marker;
        }
next_marker:
        if (all_done) break;
    }
    __THPSetupBuffers();
    __THPDecompressYUV(tileY, tileU, tileV);
    return 0;
_err_no_input:
    return 25;
_err_no_output:
    return 27;
_err_no_work:
    return 26;
_err_unsupported_marker:
    return 11;
_err_bad_syntax:
    return 3;
_err_bad_status:
    return status;
_err_lc_not_enabled:
    return 28;
_err_not_initialized:
    return 29;
}

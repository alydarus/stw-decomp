/* 802d6458 EXACT GC/1.2.5n -O4,p - worker FP func fn_802d6458 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef struct THPFileInfo { u8 p[0x698]; u16 decompressedY; u8 p69a[2]; u8 *c; u8 p6a0[4]; u32 cnt; u8 p6a8[0x14]; } THPFileInfo;
extern s32 sda_m598c;
typedef struct THPWork { u8 b[4]; } THPWork;
extern THPWork *sda_m5994;
extern THPFileInfo *sda_m5990;
extern u32 fn_80293f78(void);
extern void fn_80295cfc(void *, u32);
extern u8 fn_802d6cf4(void);
extern u8 fn_802d66e0(void);
extern void fn_802d71e8(void);
extern u8 fn_802d6938(void);
extern u8 fn_802d681c(void);
extern void fn_802d669c(void);
extern void fn_802d7488(void *, void *, void *);
s32 fn_802d6458(void *file, void *tileY, void *tileU, void *tileV, void *work) {
    u8 all_done, status;
    if (!file) goto _err_no_input;
    if (tileY == 0 || tileU == 0 || tileV == 0) goto _err_no_output;
    if (!work) goto _err_no_work;
    if (!(fn_80293f78() & 0x10000000)) goto _err_lc_not_enabled;
    if (sda_m598c == 0) goto _err_not_initialized;
    sda_m5994 = (THPWork *)work;
    {
        THPFileInfo *info = (THPFileInfo *)(((u32)sda_m5994 + 0x1f) & ~0x1f);
        sda_m5990 = info;
        sda_m5994 = (THPWork *)(info + 1);
    }
    fn_80295cfc(sda_m5990, sizeof(THPFileInfo));
    sda_m5990->cnt = 33;
    sda_m5990->decompressedY = 0;
    sda_m5990->c = file;
    all_done = 0;
    for (;;) {
        if (*(sda_m5990->c)++ != 255) goto _err_bad_syntax;
        while (*sda_m5990->c == 255) (sda_m5990->c)++;
        status = *(sda_m5990->c)++;
        if (status <= 0xD7) {
            if (status == 196) {
                status = fn_802d6cf4();
                if (status != 0) goto _err_bad_status;
            } else if (status == 192) {
                status = fn_802d66e0();
                if (status != 0) goto _err_bad_status;
            } else goto _err_unsupported_marker;
        } else if (status >= 0xD8 && status <= 0xDF) {
            if (status == 221) {
                fn_802d71e8();
            } else if (status == 219) {
                status = fn_802d6938();
                if (status != 0) goto _err_bad_status;
            } else if (status == 218) {
                status = fn_802d681c();
                if (status != 0) goto _err_bad_status;
                all_done = 1;
            } else if (status == 216) {
            } else goto _err_unsupported_marker;
        } else if (status >= 0xE0) {
            if ((status >= 224 && status <= 239) || status == 254) {
                sda_m5990->c += (sda_m5990->c)[0] << 8 | (sda_m5990->c)[1];
            } else goto _err_unsupported_marker;
        }
        if (all_done) break;
    }
    fn_802d669c();
    fn_802d7488(tileY, tileU, tileV);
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

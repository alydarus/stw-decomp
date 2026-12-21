/* FUN_802b99a8 @ 802b99a8  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXTexture.c and GXInit.c: __GXDefaultTexRegionCallback calls this at 802b4be0 to read fmt (+0x14). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct __GXTexObjInt_struct {
    u32 mode0, mode1;
    u32 image0, image3;
    void* userData;
    GXTexFmt fmt;
    u32 tlutName;
    u16 loadCnt;
    u8 loadFmt;
    u8 flags;
} __GXTexObjInt;

GXTexFmt fn_802b99a8(const GXTexObj* obj)
{
    const __GXTexObjInt* tex = (const __GXTexObjInt*)obj;
    return tex->fmt;
}

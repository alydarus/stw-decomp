/* GXGetTexObjMipMap @ 802b99b0 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func GXGetTexObjMipMap; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXTexture.c and GXInit.c: __GXDefaultTexRegionCallback calls GXGetTexObjMipMap at 802b4bec for flags bit 0 (+0x1f). */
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

GXBool GXGetTexObjMipMap(const GXTexObj* obj)
{
    const __GXTexObjInt* tex = (const __GXTexObjInt*)obj;
    return (tex->flags & 1) == 1;
}

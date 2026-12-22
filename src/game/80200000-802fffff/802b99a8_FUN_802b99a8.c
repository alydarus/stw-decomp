/* FUN_802b99a8 @ 802b99a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GX GXTexture.c GXGetTexObjFmt (TP libs/dolphin/src/gx/GXTexture.c): after GXInitTexObjWrapMode 802b998c and before
   GXGetTexObjMipMap 802b99b0 (flags +0x1f), as in TP; returns fmt (+0x14) of the texture object. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

typedef struct __GXTexObjInt_struct {
    u32 mode0;
    u32 mode1;
    u32 image0;
    u32 image3;
    void *userData;
    GXTexFmt fmt;
    u32 tlutName;
    u16 loadCnt;
    u8 loadFmt;
    u8 flags;
} __GXTexObjInt; /* GXTexture.c private texture object (TP libs/dolphin/src/gx/GXTexture.c) */

GXTexFmt GXGetTexObjFmt(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return t->fmt;
}

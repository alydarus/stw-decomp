/* 802b99b0 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func fn_802b99b0 */
/* GX GXTexture.c GXGetTexObjMipMap (TP libs/dolphin/src/gx/GXTexture.c): follows GXGetTexObjFmt 802b99a8; tests the low
   bit of flags (+0x1f) of the texture object (rlwinm/addi -1/cntlzw in the DOL). */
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

GXBool GXGetTexObjMipMap(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return (t->flags & 1) == 1;
}

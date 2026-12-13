/* fn_802b6158 @ 802b6158  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* Stores the two limits in hiWatermark (+0xc) and loWatermark (+0x10) of the SDK's __GXFifoObj (__gx.h 206-217),
   the two stores at 802b6158..5c; types as in the GXFifo.h prototype of GXInitFifoLimits. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

void fn_802b6158(__GXFifoObj *obj, u32 a, u32 b) {
    obj->hiWatermark = a;
    obj->loWatermark = b;
}

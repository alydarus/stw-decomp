/* GXClearVtxDesc @ 802b6c48  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* GX state reset on the SDK's __GXData (__gx.h 233-313; the pointer is const, the data mutable): clears vcdLo and
   vcdHi, sets the position descriptor (bits 9..10) of vcdLo, clears hasNrms/hasBiNrms and marks dirtyState bit 3.
   802b6c54..60 reload vcdLo before the insert, hence __rlwimi (the SET_REG_FIELD form of __gx.h 188-192). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

void GXClearVtxDesc(void) {
    __GXData->vcdLo = 0;
    __GXData->vcdLo = __rlwimi(__GXData->vcdLo, 1, 9, 0x15, 0x16);
    __GXData->vcdHi = 0;
    __GXData->hasNrms = 0;
    __GXData->hasBiNrms = 0;
    __GXData->dirtyState |= 8;
}

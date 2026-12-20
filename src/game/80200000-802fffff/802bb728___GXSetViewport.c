/* __GXSetViewport @ 802bb728  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by OpenAI Codex) */
/* GX viewport. The GXData fields and FIFO writes follow the TP __gx.h.
 * 802bb74c computes sx for both 802bb780 and 802bb78c. The positive half-height
 * at 802bb758 is added at 802bb788, separate from the negative scale at 802bb764. */
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

void __GXSetViewport(void)
{
    f32 sx, sy, sz;
    f32 ox, oy, oz;
    f32 zmin, zmax;
    f32 halfHt;

    sx = __GXData->vpWd / 2.0f;
    sy = -__GXData->vpHt / 2.0f;
    ox = 342.0f + (__GXData->vpLeft + sx);
    halfHt = __GXData->vpHt / 2.0f;
    oy = 342.0f + (__GXData->vpTop + halfHt);
    zmin = __GXData->vpNearz * __GXData->zScale;
    zmax = __GXData->vpFarz * __GXData->zScale;
    sz = zmax - zmin;
    oz = zmax + __GXData->zOffset;

    GX_WRITE_U8(0x10);
    GX_WRITE_U32(0x5101A);
    GX_WRITE_F32(sx);
    GX_WRITE_F32(sy);
    GX_WRITE_F32(sz);
    GX_WRITE_F32(ox);
    GX_WRITE_F32(oy);
    GX_WRITE_F32(oz);
}

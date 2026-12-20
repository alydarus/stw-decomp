/* GXSetZScaleOffset @ 802bb858  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by OpenAI Codex) */
/* GX depth transform. The GXData fields and FIFO writes follow the TP __gx.h.
 * 802bb86c rounds the scale product in f0 before the addition at 802bb884.
 * The offset in f3 at 802bb868 is stored at 802bb878 and updated at 802bb8a4. */
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

void GXSetZScaleOffset(f32 scale, f32 offset)
{
    f32 zScale, oz, sz, zmin, zmax, scaled;

    oz = 16777215.0f * offset;
    __GXData->zOffset = oz;
    scaled = 16777215.0f * scale;
    zScale = 1.0f + scaled;
    __GXData->zScale = zScale;
    zmin = __GXData->vpNearz * zScale;
    zmax = __GXData->vpFarz * zScale;
    sz = zmax - zmin;
    oz += zmax;

    GX_WRITE_U8(0x10);
    GX_WRITE_U32(0x1000 + 0x1C);
    GX_WRITE_F32(sz);
    GX_WRITE_U8(0x10);
    GX_WRITE_U32(0x1000 + 0x1F);
    GX_WRITE_F32(oz);
    __GXData->bpSentNot = 1;
}

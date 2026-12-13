/* GXSetNumTevStages @ 802bac10  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* Sets count - 1 in the TEV stage field of genMode (insert at 802bac18..24) and marks dirtyState bit 2; GXData
   fields from __gx.h, parameter "count" from refs/pikmin2/include/Dolphin/GX/GXTev.h 33. TEV unit as 802ba9e8
   and 802baa74. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

void GXSetNumTevStages(u8 count) {
    __GXData->genMode = __rlwimi(__GXData->genMode, count - 1, 10, 18, 21);
    __GXData->dirtyState |= 0x4;
}

/* __GXSetSUTexRegs @ 802b9dd4  EXACT GC/1.2.5n -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5) */
/* Reconstructed from the GC DOL and GX headers. The DOL fixes the SDK stage order and bit fields.
 * GXData offsets in __gx.h: genMode +0x204, iref +0x120, tref +0x100, texmapId +0x554,
 * tcsManEnab +0x594 and tevTcEnab +0x598. Both calls target __SetSURegs (802b9d34).
 * At 802b9e2c, indirect stages above 3 retain the map and coordinate from stage 3.
 * The inferred tref pointer is formed at 802b9ec4..802b9ed4 before the parity branch at 802b9edc.
 * The inferred texMapId holds the raw word (802b9ec8) before masking (802b9ed8).
 * GXSetTevOrder masks the ID at 802baa7c and stores the original at 802baa90.
 * Folding the load into the mask shrinks the 0x28 frame at 802b9ddc to 0x20.
 */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

extern void __SetSURegs(u32 texImgIndex, u32 setUpRegIndex);

void __GXSetSUTexRegs(void) {
    u32 stage;
    u32 tevStages;
    u32 texMap;
    u32 texCoord;
    u32 indStages;
    u32 texMapId;
    u32 *tref;

    if (__GXData->tcsManEnab == 0xFF) {
        return;
    }

    tevStages = ((__GXData->genMode >> 10) & 0xF) + 1;
    indStages = (__GXData->genMode >> 16) & 7;

    for (stage = 0; stage < indStages; stage++) {
        switch (stage) {
        case 0:
            texMap = __GXData->iref & 7;
            texCoord = (__GXData->iref >> 3) & 7;
            break;
        case 1:
            texMap = (__GXData->iref >> 6) & 7;
            texCoord = (__GXData->iref >> 9) & 7;
            break;
        case 2:
            texMap = (__GXData->iref >> 12) & 7;
            texCoord = (__GXData->iref >> 15) & 7;
            break;
        case 3:
            texMap = (__GXData->iref >> 18) & 7;
            texCoord = (__GXData->iref >> 21) & 7;
            break;
        }
        if (!(__GXData->tcsManEnab & (1 << texCoord))) {
            __SetSURegs(texMap, texCoord);
        }
    }

    for (stage = 0; stage < tevStages; stage++) {
        tref = &__GXData->tref[stage / 2];
        texMapId = __GXData->texmapId[stage];
        texMap = texMapId & ~GX_TEX_DISABLE;
        if (stage & 1) {
            texCoord = (*tref >> 15) & 7;
        } else {
            texCoord = (*tref >> 3) & 7;
        }
        if (texMap != GX_TEXMAP_NULL && !(__GXData->tcsManEnab & (1 << texCoord)) &&
            (__GXData->tevTcEnab & (1 << stage))) {
            __SetSURegs(texMap, texCoord);
        }
    }
}

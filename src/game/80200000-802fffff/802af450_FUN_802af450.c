/* fn_802af450 @ 802af450  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* CARDGetResultCode (Dolphin SDK CARDBios.c, between __CARDPutControlBlock and CARDFreeBlocks as here). */
/* CARD query (802af3ec, 802af480): for channel 0 or 1 returns the result field (+4) of that channel's CARDControl
   in __CARDBlock (0x110 bytes each, DOL addressing), else CARD_RESULT_FATAL_ERROR. */
#include "refs/tp/libs/dolphin/src/card/__card.h"

s32 CARDGetResultCode(s32 idx) {
    if (idx < 0 || idx >= 2) {
        return CARD_RESULT_FATAL_ERROR;
    }
    return ((CARDControl *)((char *)&__CARDBlock + idx * sizeof(CARDControl)))->result;
}

/* CARDGetResultCode @ 802af450  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin CARDBios.c: CARDControl.result (+4) in __CARDBlock, stride 0x110, with CARD_RESULT_FATAL_ERROR for channels outside 0..1. */
#include "refs/tp/libs/dolphin/src/card/__card.h"

s32 CARDGetResultCode(s32 chan)
{
    if (chan < 0 || chan >= 2) {
        return CARD_RESULT_FATAL_ERROR;
    }
    return ((CARDControl*)((char*)&__CARDBlock + chan * sizeof(CARDControl)))->result;
}

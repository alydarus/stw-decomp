/* __CARDGetFatBlock @ 802b0bc4  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin CARDBlock.c and card.h: CARDFreeBlocks calls this at 802af4b8 for currentFat (+0x88). */
#include "refs/tp/libs/dolphin/src/card/__card.h"

void* __CARDGetFatBlock(CARDControl* card)
{
    return card->currentFat;
}

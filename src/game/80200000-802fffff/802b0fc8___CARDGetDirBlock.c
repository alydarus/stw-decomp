/* __CARDGetDirBlock @ 802b0fc8  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin card.h and __card.h: CARDFreeBlocks calls this at 802af4c4 for currentDir (+0x84). */
#include "refs/tp/libs/dolphin/src/card/__card.h"

CARDDir* __CARDGetDirBlock(CARDControl* card)
{
    return card->currentDir;
}

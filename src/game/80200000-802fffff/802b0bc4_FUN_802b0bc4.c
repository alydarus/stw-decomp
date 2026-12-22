/* FUN_802b0bc4 @ 802b0bc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin CARDBlock.c __CARDGetFatBlock (pikmin2 src/Dolphin/card/CARDBlock.c): before WriteCallback 802b0bcc of the same
   file; returns currentFat (+0x88) of the card control block. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/Dolphin/card.h"

CARDFatBlock *__CARDGetFatBlock(CARDControl *card) {
    return card->currentFat;
}

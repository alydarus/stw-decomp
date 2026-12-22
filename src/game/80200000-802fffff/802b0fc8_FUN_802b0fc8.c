/* FUN_802b0fc8 @ 802b0fc8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin CARDDir.c __CARDGetDirBlock (pikmin2 src/Dolphin/card/CARDDir.c): before WriteCallback 802b0fd0 of that file;
   returns currentDir (+0x84) of the card control block. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/Dolphin/card.h"

CARDDirectoryBlock *__CARDGetDirBlock(CARDControl *card) {
    return card->currentDir;
}

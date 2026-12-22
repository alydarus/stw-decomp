/* FUN_8029a1b4 @ 8029a1b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin OSThread.c OSInitThreadQueue (pikmin2 src/Dolphin/os/OSThread.c): after __OSThreadInit 8029a05c and before
   OSGetCurrentThread 8029a1c4 as there; tail (+4) then head (+0) set to null. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/Dolphin/os.h"

void OSInitThreadQueue(OSThreadQueue *threadQueue) {
    threadQueue->head = threadQueue->tail = nullptr;
}

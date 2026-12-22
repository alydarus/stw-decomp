/* FUN_802bc894 @ 802bc894  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK nubevent.c TRKConstructEvent (pikmin2 TRK_MINNOW_DOLPHIN/nubevent.c): next to TRKDestructEvent 802bc870
   and TRKPostEvent 802bc8ac; type, id 0, message buffer -1. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

void TRKConstructEvent(TRKEvent *event, int eventType) {
    event->eventType = eventType;
    event->eventID   = 0;
    event->msgBufID  = -1;
}

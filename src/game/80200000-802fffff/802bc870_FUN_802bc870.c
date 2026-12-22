/* FUN_802bc870 @ 802bc870  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK nubevent.c TRKDestructEvent (pikmin2 TRK_MINNOW_DOLPHIN/nubevent.c): it sits between TRKNubMainLoop 802bc778
   and TRKPostEvent 802bc8ac and releases the event's message buffer (TRKReleaseBuffer 802bd2e4). */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

void TRKDestructEvent(TRKEvent *event) {
    TRKReleaseBuffer(event->msgBufID);
}

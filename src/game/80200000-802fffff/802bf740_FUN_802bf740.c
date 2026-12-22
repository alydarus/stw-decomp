/* FUN_802bf740 @ 802bf740  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK targimpl.c TRKTargetStop (pikmin2 TRK_MINNOW_DOLPHIN/targimpl.c): gTRKState (8047614c) +0x98 isStopped = 1,
   returns 0; next to TRKTargetSetStopped 802bf758 and TRKTargetStopped 802bf768. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

BOOL TRKTargetStop() {
    gTRKState.isStopped = 1;
    return FALSE;
}

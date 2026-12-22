/* FUN_802bf768 @ 802bf768  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK targimpl.c TRKTargetStopped (pikmin2 TRK_MINNOW_DOLPHIN/targimpl.c): returns gTRKState (8047614c) +0x98 isStopped. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

BOOL TRKTargetStopped(void) {
    return gTRKState.isStopped;
}

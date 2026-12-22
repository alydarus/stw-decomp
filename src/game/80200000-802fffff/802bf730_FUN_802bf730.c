/* FUN_802bf730 @ 802bf730  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK targimpl.c TRKTargetSetInputPendingPtr (pikmin2 TRK_MINNOW_DOLPHIN/targimpl.c): stores to gTRKState
   (8047614c) +0xa0, inputPendingPtr; nubinit.c passes it gTRKInputPendingPtr. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

void TRKTargetSetInputPendingPtr(void *ptr) {
    gTRKState.inputPendingPtr = ptr;
}

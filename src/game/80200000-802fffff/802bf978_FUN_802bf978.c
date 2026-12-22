/* FUN_802bf978 @ 802bf978  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK targimpl.c TRKTargetGetPC (pikmin2 TRK_MINNOW_DOLPHIN/targimpl.c): returns gTRKCPUState (804761f0, right after
   the 0xa4-byte gTRKState) +0x80, Default.PC; it follows TRKTargetSupportRequest 802bf778 as in pikmin2. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

u32 TRKTargetGetPC(void) {
    return gTRKCPUState.Default.PC;
}

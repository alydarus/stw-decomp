/* FUN_802c2dbc @ 802c2dbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MWExitCriticalSection (MetroTRK MWCriticalSection_gc.c): OSRestoreInterrupts on the saved state. */
#include "match/ctx.h"

void OSRestoreInterrupts(s32);

void MWExitCriticalSection(s32 *section) {
    OSRestoreInterrupts(*section);
}

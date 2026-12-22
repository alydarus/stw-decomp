/* FUN_802c2de0 @ 802c2de0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MWEnterCriticalSection (MetroTRK MWCriticalSection_gc.c): saves OSDisableInterrupts. */
#include "match/ctx.h"

s32 OSDisableInterrupts(void);

void MWEnterCriticalSection(s32 *section) {
    *section = OSDisableInterrupts();
}

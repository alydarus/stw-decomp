/* FUN_802bcac0 @ 802bcac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TRKTerminateNub (MetroTRK nubinit.c): TRKTerminateSerialHandler (802bd4b0), then DS_NoError. */
#include "match/ctx.h"

int TRKTerminateSerialHandler(void);

int TRKTerminateNub(void) {
    TRKTerminateSerialHandler();
    return 0;
}

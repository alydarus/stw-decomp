/* FUN_80294bdc @ 80294bdc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin OSAlarm.c OSCreateAlarm (pikmin2 src/Dolphin/os/OSAlarm.c): between OSInitAlarm 80294b84 and InsertAlarm 80294bec
   as there; clears handler (+0) and tag (+4). */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/Dolphin/os.h"

void OSCreateAlarm(OSAlarm *alarm) {
    alarm->handler = nullptr;
    alarm->tag     = 0;
}

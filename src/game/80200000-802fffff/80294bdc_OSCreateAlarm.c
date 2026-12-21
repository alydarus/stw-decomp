/* OSCreateAlarm @ 80294bdc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSAlarm.c: clears handler and tag at +0/+4. Called by DVDLowRead (8029da50) and DVDLowSeek (8029dce8). */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSAlarm.h"

void OSCreateAlarm(OSAlarm* alarm)
{
    alarm->handler = NULL;
    alarm->tag = 0;
}

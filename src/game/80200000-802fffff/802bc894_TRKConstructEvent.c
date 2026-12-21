/* TRKConstructEvent @ 802bc894  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK nubevent.c: TRKEvent type, zero ID and invalid buffer ID at +0/+4/+8 before TRKPostEvent (802bc8ac). */
#include "match/ctx.h"

typedef struct TRKEvent {
    int eventType;
    u32 eventID;
    int msgBufID;
} TRKEvent;

void TRKConstructEvent(TRKEvent* event, int eventType)
{
    event->eventType = eventType;
    event->eventID = 0;
    event->msgBufID = -1;
}

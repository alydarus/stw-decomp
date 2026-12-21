/* TRKDestructEvent @ 802bc870  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK nubevent.c and trktypes.h: msgBufID at +8 goes to TRKReleaseBuffer (802bd2e4). */
#include "match/ctx.h"

typedef struct TRKEvent {
    int eventType;
    u32 eventID;
    int msgBufID;
} TRKEvent;

extern void TRKReleaseBuffer(int msgBufID);

void TRKDestructEvent(TRKEvent* event)
{
    TRKReleaseBuffer(event->msgBufID);
}

/* Ent_ACT_GUARD_Think @ 801d8664  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 71 to 8026c3f4, which builds this class (vtable 80331058);
   8006901c holds "ET_ACT_GUARD" for the same number, and so does the Xbox build.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no
   owning character".
   engaged: 801d88e0 sets +0x54 when the area has a target, 801d8854 clears it. */
#include "match/ctx.h"

typedef struct {
    char p0[0x54];
    u8 engaged;
} Ent_ACT_GUARD;

extern void Ent_ACT_GUARD_think_engaged(Ent_ACT_GUARD *order);
extern void Ent_ACT_GUARD_think_idle(Ent_ACT_GUARD *order);

void Think__13Ent_ACT_GUARDFv(Ent_ACT_GUARD *order) {
    if (order->engaged != 0) {
        Ent_ACT_GUARD_think_engaged(order);
        return;
    }
    Ent_ACT_GUARD_think_idle(order);
}

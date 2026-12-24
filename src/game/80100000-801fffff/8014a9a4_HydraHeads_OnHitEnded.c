/* HydraHeads_OnHitEnded @ 8014a9a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void HydraHeads_RaiseNextHead(Ent7Slots *);
void HydraHeads_RaiseAllHeads(Ent7Slots *);

void HydraHeads_OnHitEnded(Ent7Slots *o) {
    if (o->x38 == 5) {
        o->x38 = 2;
        HydraHeads_RaiseAllHeads(o);
        HydraHeads_RaiseNextHead(o);
    }
}

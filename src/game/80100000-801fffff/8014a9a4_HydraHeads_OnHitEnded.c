/* HydraHeads_OnHitEnded @ 8014a9a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/hydra_heads.h"
void HydraHeads_RaiseNextHead(HydraHeads *);
void HydraHeads_RaiseAllHeads(HydraHeads *);

void HydraHeads_OnHitEnded(HydraHeads *o) {
    if (o->state == 5) {
        o->state = 2;
        HydraHeads_RaiseAllHeads(o);
        HydraHeads_RaiseNextHead(o);
    }
}

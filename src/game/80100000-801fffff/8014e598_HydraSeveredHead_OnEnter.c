/* HydraSeveredHead_OnEnter @ 8014e598  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
#include "include/game_enums.h"
/* registers the part with the owner (80155e18): type 0x26 in the extra place +0x348 (slot 7), else in the next of the
 * seven places at +0x32c */
Ent7Slots *HydraHeads_Get(void);
void HydraSeveredHead_OnEnter(Ent7Child *p) {
    Character *o = p->host;
    Ent7Slots *m = HydraHeads_Get();
    s8 v;
    if (o->char_type == CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD) {
        m->x348 = p;
        v = 7;
    } else {
        u8 n = m->x20f;
        if (n < 7) {
            m->x32c[n] = p;
            m->x20f = m->x20f + 1;
        }
        v = m->x20f - 1;
    }
    p->x68 = v;
}

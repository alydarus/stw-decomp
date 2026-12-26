/* HydraSeveredHead_OnEnter @ 8014e598  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hydra_heads.h"
#include "include/game_enums.h"
/* registers the part with the owner (80155e18): type 0x26 in mother_severed_head (slot 7), else in the next of the
 * seven places of severed_head */
HydraHeads *HydraHeads_Get(void);
void OnEnter__16HydraSeveredHeadFP15EntityInterface(HydraSeveredHead *p) {
    Character *o = p->host;
    HydraHeads *m = HydraHeads_Get();
    s8 v;
    if (o->char_type == CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD) {
        m->mother_severed_head = p;
        v = 7;
    } else {
        u8 n = m->severed_count;
        if (n < 7) {
            m->severed_head[n] = p;
            m->severed_count = m->severed_count + 1;
        }
        v = m->severed_count - 1;
    }
    p->slot = v;
}

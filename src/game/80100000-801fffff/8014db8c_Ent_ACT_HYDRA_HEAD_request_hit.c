/* Ent_ACT_HYDRA_HEAD_request_hit @ 8014db8c  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void Ent_ACT_HYDRA_HEAD_set_state(Ent7Child *, int);

void Ent_ACT_HYDRA_HEAD_request_hit(Ent7Child *e, s32 v) {
    Ent_ACT_HYDRA_HEAD_set_state(e, 0xA);
    e->x60 = v;
}

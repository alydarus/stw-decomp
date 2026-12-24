/* Ent_ACT_HYDRA_HEAD_request_hit @ 8014db8c  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/hydra_heads.h"
void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int);

void Ent_ACT_HYDRA_HEAD_request_hit(HydraHead *e, s32 v) {
    Ent_ACT_HYDRA_HEAD_set_state(e, 0xA);
    e->hit_damage = v;
}

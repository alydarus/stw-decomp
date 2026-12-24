/* HydraHeads_HoldAll @ 8014a830  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hydra_heads.h"
/* every part in use whose state is not 8 gets state 7 (8014ccc4) */
void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *e, s32 v);
void HydraHeads_HoldAll(HydraHeads *p) {
    u32 i;
    for (i = 0; i < p->head_count; i++) {
        if (p->raised[i] != 0) {
            HydraHead *e = p->head_entity[i];
            if (e->state != 8) {
                Ent_ACT_HYDRA_HEAD_set_state(e, 7);
            }
        }
    }
}

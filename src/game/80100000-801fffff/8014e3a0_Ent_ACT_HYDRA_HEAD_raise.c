/* Ent_ACT_HYDRA_HEAD_raise @ 8014e3a0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/hydra_heads.h"
void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int);

void Ent_ACT_HYDRA_HEAD_raise(HydraHead *e) {
    s32 s;

    if (e->host != 0U) {
        s = e->state;
        if ((s == 0) || (s == 0x14)) {
            e->state = 0xC;
            return;
        }
        Ent_ACT_HYDRA_HEAD_set_state(e, 0xD);
    }
}

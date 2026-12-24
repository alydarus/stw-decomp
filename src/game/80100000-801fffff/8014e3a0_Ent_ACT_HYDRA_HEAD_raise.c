/* Ent_ACT_HYDRA_HEAD_raise @ 8014e3a0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void Ent_ACT_HYDRA_HEAD_set_state(Ent7Child *, int);

void Ent_ACT_HYDRA_HEAD_raise(Ent7Child *e) {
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

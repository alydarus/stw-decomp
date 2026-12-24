/* fn8014a830 @ 8014a830  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
/* every part in use whose state is not 8 gets state 7 (8014ccc4) */
void Ent_ACT_HYDRA_HEAD_set_state(Ent7Child *e, s32 v);
void fn_8014a830(Ent7Slots *p) {
    u32 i;
    for (i = 0; i < p->x20e; i++) {
        if (p->x2dc[i] != 0) {
            Ent7Child *e = p->x30c[i];
            if (e->state != 8) {
                Ent_ACT_HYDRA_HEAD_set_state(e, 7);
            }
        }
    }
}

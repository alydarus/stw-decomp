/* notify_children @ 8014ac68  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
void fn_8014e3f0(Ent7Child *);
void fn_8014e954(Ent7Child *);
void notify_children(Ent7Slots *p) {
    s32 i;
    for (i = 0; (u8)i < p->x20e; i++) {
        fn_8014e3f0(p->x30c[(u8)i]);
    }
    fn_8014e954(p->x34c);
    p->x38 = 1;
}

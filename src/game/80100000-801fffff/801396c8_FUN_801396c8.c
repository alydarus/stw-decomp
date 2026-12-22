/* FUN_801396c8 @ 801396c8  EXACT GC/2.7 -O4,s (passthru [(0, 1)]) - worker B */
#include "match/ctx.h"
#include "match/tactical_module.h"
/* request mask 0x040ba23a as in 80136a54 (TacticalModule) */
void fn_80136abc(TacticalModule *);

void fn_801396c8(TacticalModule *m) {
    u8 answer;
    CMControl *c;

    c = m->base.control;
    c->sub_mask = 0x040BA23A;
    if (c->pending & 0x040BA23A) {
        answer = c->live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        fn_80136abc(m);
    }
}

/* 801e2230 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e2230 */
//CPP
#include "match/ctx.h"

typedef short s16;
struct Target { char p0[0x134]; int x134; };
struct Machine { char p0[0x28]; Target *target; char p2c[0xc]; s16 timer; char p3a[0xa]; int state; };
extern "C" void fn_801e2230(Machine *m, int state) {
    if (m->state == state) return;
    if (m->state == 5 && m->target->x134 == 7) return;
    switch (state) {
    case 0:
        m->timer = 0;
        break;
    case 1:
        m->timer = 0;
        break;
    case 2:
    case 5:
    case 6:
        m->timer = 50;
        break;
    case 3:
    case 4:
        m->timer = 50;
        break;
    }
    m->state = state;
}

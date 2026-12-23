/* 801e2230 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e2230; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: CombatManager.battle_mode_a at +0x134. 801e22b8 reads the same
   manager's message ring at +8 and checks battle mode 7 before changing state 5. */
//CPP
#include "match/ctx.h"

typedef short s16;
struct CombatManager { char p0[0x134]; int battle_mode_a; };
struct Machine { char p0[0x28]; CombatManager *manager; char p2c[0xc]; s16 timer; char p3a[0xa]; int state; };
extern "C" void fn_801e2230(Machine *m, int state) {
    if (m->state == state) return;
    if (m->state == 5 && m->manager->battle_mode_a == 7) return;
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

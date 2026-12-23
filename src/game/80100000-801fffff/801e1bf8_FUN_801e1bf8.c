/* FUN_801e1bf8 @ 801e1bf8  EXACT GC/2.7 -O4,s (passthru [(1, 0), (1, 0), (1, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: CombatManager.battle_mode_a. 801e2230 sets state at +0x44.
   801e22b8 stores the type 2 message sender at +0x3c, used as the activity target
   by 801e2098 in its calls to 80021868. */
#include "match/ctx.h"

struct CombatManager {
    char p0[0x134];
    int battle_mode_a;
};

struct Machine {
    char p0[0x28];
    struct CombatManager *manager;
    char p2c[0x3c - 0x2c];
    struct Character *target;
    char p40[4];
    int state;
};

void fn_801e2230(struct Machine *, int);

void fn_801e1bf8(struct Machine *m) {
    if (m->manager->battle_mode_a == 7) {
        fn_801e2230(m, 5);
        return;
    }
    if (m->state == 5) {
        if (m->target) {
            fn_801e2230(m, 1);
            return;
        }
        fn_801e2230(m, 0);
    }
}

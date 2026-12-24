/* 80023bec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38) */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
struct Character {
    char p0[0x1ac - 0x0];
    int animation;
    char p1b0[0x348 - 0x1b0];
    int attack_state;
};
struct Reaction {
    u16 x0_10 : 6, state : 4, x0_0 : 6;
    char p2[0x4 - 0x2];
    Character *owner;
};
extern "C" void CombatActivity_SetState3(Reaction *r) {
    r->state = 3;
    Character *c = r->owner;
    if (c->animation == 64 || c->animation == 75) c->attack_state = 0;
    else c->attack_state = 3;
}

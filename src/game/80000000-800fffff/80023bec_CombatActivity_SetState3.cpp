/* 80023bec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
extern "C" void CombatActivity_SetState3(ActivityData *r) {
    r->flags.half.f6 = 3;
    Character *c = r->owner;
    if (c->anim.clip_id == 64 || c->anim.clip_id == 75) c->health.attack_state = 0;
    else c->health.attack_state = 3;
}

/* 80023c68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState5; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38), Character.flags235 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void Tactics_ClearMullerCounts(void *);
extern "C" void CombatActivity_SetState5(ActivityData *r) {
    r->flags.half.f6 = 5;
    r->owner->flags235.b4 = 0;
    Tactics_ClearMullerCounts(&r->owner->health);
    r->owner->health.attack_state = 0;
}

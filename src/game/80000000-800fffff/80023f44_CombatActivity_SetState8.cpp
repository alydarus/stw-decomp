/* 80023f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.flags235 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void CombatActivity_SetState8(ActivityData *r) {
    r->flags.half.f6 = 8;
    r->owner->flags235.b4 = 0;
}

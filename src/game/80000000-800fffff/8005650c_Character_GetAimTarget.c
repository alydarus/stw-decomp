/* Character_GetAimTarget @ 8005650c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8000f1ec uses this result as a Holder pointer and declares Actor::held at +0x5f0. GC 800563d8 writes that pointer and 80056514 clears it. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Holder Holder;

Holder *Character_GetAimTarget(Character *actor) {
    return ((Holder *)actor->aimed_entity);
}

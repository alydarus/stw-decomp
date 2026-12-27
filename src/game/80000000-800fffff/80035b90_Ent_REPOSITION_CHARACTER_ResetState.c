/* ResetState__24Ent_REPOSITION_CHARACTERFv @ 80035b90  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 68 to 8026c2e0, which builds this class (vtable
   80312934); the Xbox build names type 68 ET_REPOSITION_CHARACTER. vm37: slot +0x94 of that vtable.
   entity: 80035b9c fills +0x58 through 8006a218, which looks an entity up by its id. */
#include "match/ctx.h"
struct Actor;
typedef struct {
    char p0[0x58];
    struct Actor *entity;
} Ent_REPOSITION_CHARACTER;
void ResetState__24Ent_REPOSITION_CHARACTERFv(Ent_REPOSITION_CHARACTER *o) {
    o->entity = 0;
}

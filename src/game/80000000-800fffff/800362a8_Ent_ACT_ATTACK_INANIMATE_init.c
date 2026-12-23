/* Ent_ACT_ATTACK_INANIMATE_init @ 800362a8  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 99 to 8026d22c, which builds this class (vtable
   8031269c); the Xbox build names type 99 ET_ACT_ATTACK_INANIMATE. init: called by the loader right after the
   constructor.
   entity_id: 80036cf4 passes +0x54 to 8006a218, which looks an entity up by its id. */
#include "match/ctx.h"
typedef struct {
    char p0[0x54];
    int entity_id;
} Ent_ACT_ATTACK_INANIMATE;
void Ent_ACT_ATTACK_INANIMATE_init(Ent_ACT_ATTACK_INANIMATE *o, int id) {
    o->entity_id = id;
}

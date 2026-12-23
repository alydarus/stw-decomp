/* Ent_SUCK_POWER_init @ 800397ec  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 216 to 80271e24, which builds this class (vtable
   80311fe0); the Xbox build names type 216 ET_SUCK_POWER; its think reads the power of the target (Character
   +0xc0). init: called by the loader right after the constructor.
   entity_id: 800397f8 passes +0x54 to 8006a218, which looks an entity up by its id. */
#include "match/ctx.h"
typedef struct {
    char p0[0x54];
    int entity_id;
} Ent_SUCK_POWER;
void Ent_SUCK_POWER_init(Ent_SUCK_POWER *o, int id) {
    o->entity_id = id;
}

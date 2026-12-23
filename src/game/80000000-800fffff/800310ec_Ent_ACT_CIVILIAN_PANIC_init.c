/* Ent_ACT_CIVILIAN_PANIC_init @ 800310ec  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 165 to 8026ff48, which builds this class (vtable
   80313a10); the Xbox build names type 165 ET_ACT_CIVILIAN_PANIC. init: called by the loader right after the
   constructor.
   entity_id: 800310f4 passes +0x54 to 8006a218, which looks an entity up by its id. */
#include "match/ctx.h"
typedef struct {
    char p0[0x54];
    int entity_id;
} Ent_ACT_CIVILIAN_PANIC;
void Ent_ACT_CIVILIAN_PANIC_init(Ent_ACT_CIVILIAN_PANIC *o, int id) {
    o->entity_id = id;
}

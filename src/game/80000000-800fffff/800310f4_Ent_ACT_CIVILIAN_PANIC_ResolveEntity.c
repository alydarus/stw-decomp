/* Ent_ACT_CIVILIAN_PANIC_ResolveEntity @ 800310f4  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: 8006901c calls this for entity type 0xa5 under its own text "ET_ACT_CIVILIAN_PANIC". entity_id, entity:
   8006a218 looks an entity up by its id in 8035b330. */
#include "match/ctx.h"
struct Entity;
extern char D_8035b330[];
extern struct Entity *EntityManager_get_entity_mapped(void *, int);
typedef struct {
    char p0[0x54];
    int entity_id;
    struct Entity *entity;
} Ent_ACT_CIVILIAN_PANIC;
void Ent_ACT_CIVILIAN_PANIC_ResolveEntity(Ent_ACT_CIVILIAN_PANIC *o) {
    o->entity = EntityManager_get_entity_mapped(D_8035b330, o->entity_id);
}

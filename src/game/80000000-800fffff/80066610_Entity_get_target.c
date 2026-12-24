/* Entity_get_target @ 80066610  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * returns the entity whose number is at +4. target_id: Entity_trigger_self (800666ac) and 800666e8 pass the number at +4 to EntityManager_trigger as the entity to trigger.
 * The result reaches callers such as 80176030, which passes it on as the third argument of 80176080. 80066674 has the same code. */
#include "match/ctx.h"

typedef struct Entity {
    void *vtable;
    u16 target_id;
} Entity;
typedef struct EntityManager EntityManager;

extern EntityManager D_8035b330;
void *EntityManager_get_entity_mapped(EntityManager *, int id);

void *Entity_get_target(const Entity *e) {
    return EntityManager_get_entity_mapped(&D_8035b330, e->target_id);
}

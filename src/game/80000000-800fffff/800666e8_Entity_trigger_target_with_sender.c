/* Entity_trigger_target_with_sender @ 800666e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * EntityManager_trigger (80066f40) on the entity whose number is at +4, with the caller's entity as the argument; Entity_trigger_target_as_self (800666ac) does
 * the same with the entity itself as the argument. */
#include "match/ctx.h"
#include "include/shared/entity.h"

typedef struct EntityManager EntityManager;

extern EntityManager D_8035b330;
void EntityManager_trigger(EntityManager *, u32 id, void *who);

void Entity_trigger_target_with_sender(const Entity *e, void *who) {
    if (e->target_id != 0) EntityManager_trigger(&D_8035b330, e->target_id, who);
}

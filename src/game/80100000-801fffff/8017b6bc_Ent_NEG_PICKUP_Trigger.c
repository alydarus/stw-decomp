/* Ent_NEG_PICKUP_Trigger @ 8017b6bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char D_8035B330[];
/* trigger of entity type 159: reports to the world by its id (+4) when it has one */
void EntityManager_trigger(char *, int, void *);
void Trigger__14Ent_NEG_PICKUPFP15EntityInterface(EntBase *e, void *v) {
    u16 id;
    id = e->x4;
    if (id != 0) {
        EntityManager_trigger(D_8035B330, id, v);
    }
}

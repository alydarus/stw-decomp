/* EntityManager_forget_pickup_owner @ 8006ae90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: +0x3ee4 is the pickup manager: 8006901c hands it every ET_PICKUP entity (text at case 0x11) through 8017a878, and 8017b13c.. walk its pickups. Second argument: the caller 800456fc passes the Character in r4, 8017ae44 reads it. */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* only the fields used here; the class is the one of EntityManager_get_entity_mapped (8006a218) */
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    struct PickupManager *pickups;
} EntityManager;
extern void PickupManager_ForgetOwner(struct PickupManager *pickups, void *owner);

void EntityManager_forget_pickup_owner(EntityManager *m, void *owner) {
    PickupManager_ForgetOwner(m->pickups, owner);
}

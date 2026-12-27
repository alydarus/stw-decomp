/* EntityManager_next_pickup @ 8006aed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: +0x3ee4 is the pickup manager: 8006901c hands it every ET_PICKUP entity (text at case 0x11) through 8017a878, and 8017b13c.. walk its pickups. 8017b010 returns the
   handle of the next usable entry after its argument; the loop of 801e441c steps with it. */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* only the fields used here; the class is the one of EntityManager_get_entity_mapped (8006a218) */
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    struct PickupManager *pickups;
} EntityManager;
extern u32 PickupManager_NextPickup(struct PickupManager *pickups, u32 handle);

u32 EntityManager_next_pickup(EntityManager *m, u32 handle) {
    return PickupManager_NextPickup(m->pickups, handle);
}

/* EntityManager_first_pickup @ 8006aeb4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: +0x3ee4 is the pickup manager: 8006901c hands it every ET_PICKUP entity (text at case 0x11) through 8017a878, and 8017b13c.. walk its pickups. first / next / get as
   801e441c calls them: for (it = 8006aeb4(m); it; it = 8006aed8(m, it)) with the Pickup from 8006aefc(m, it). */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* only the fields used here; the class is the one of EntityManager_get_entity_mapped (8006a218) */
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    struct PickupManager *pickups;
} EntityManager;
extern u32 PickupManager_FirstPickup(struct PickupManager *pickups);

u32 EntityManager_first_pickup(EntityManager *m) {
    return PickupManager_FirstPickup(m->pickups);
}

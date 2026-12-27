/* EntityManager_has_pickup_from @ 8006ae6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8017ad70 returns 1 when a dynamic pickup with a part left has the first entity at +0x54 and, unless it is null, the second at +0x58. pickup_manager at +0x3ee4: the callee belongs to PickupManager (destructor 8017a17c; its tables are "dynamic pickups" and "queued pickups"). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager.
 * The caller 801c740c passes the actor and a null second argument, then tests the returned byte. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct Entity Entity;
typedef struct PickupManager PickupManager;
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    PickupManager *pickup_manager;
} EntityManager;

int PickupManager_HasPickupFrom(PickupManager *, Entity *who, void *second);

int EntityManager_has_pickup_from(EntityManager *m, Entity *who, void *second) {
    return PickupManager_HasPickupFrom(m->pickup_manager, who, second);
}

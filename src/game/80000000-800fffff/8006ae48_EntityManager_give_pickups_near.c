/* EntityManager_give_pickups_near @ 8006ae48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8017acd8 gives every dynamic pickup of the kinds lowest to highest within reach of the position to the entity (80178108 stores
 * it at +0x54 of the pickup and calls 8017940c for each part). pickup_manager at +0x3ee4: the callee belongs to PickupManager (destructor 8017a17c; its tables are "dynamic pickups" and "queued pickups"). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct Entity Entity;
typedef struct Vec4 Vec4;
typedef struct PickupManager PickupManager;
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    PickupManager *pickup_manager;
} EntityManager;

void PickupManager_GiveNear(PickupManager *, Entity *who, const Vec4 *at, int lowest, int highest, f32 reach);

void EntityManager_give_pickups_near(EntityManager *m, Entity *who, const Vec4 *at, int lowest, int highest, f32 reach) {
    PickupManager_GiveNear(m->pickup_manager, who, at, lowest, highest, reach);
}

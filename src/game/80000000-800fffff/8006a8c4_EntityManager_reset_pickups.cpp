/* EntityManager_reset_pickups @ 8006a8c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_reset_pickups; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8017a7d8 calls slot +0x14 of every dynamic pickup and clears the three counters. pickup_manager at +0x3ee4: the callee belongs to PickupManager (destructor 8017a17c; its tables are "dynamic pickups" and "queued pickups"). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"

struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    struct PickupManager *pickup_manager;
};
extern "C" void PickupManager_Reset(PickupManager *);
extern "C" void EntityManager_reset_pickups(EntityManager *m) {
    if (m->pickup_manager) PickupManager_Reset(m->pickup_manager);
}

/* EntityManager_pickup_gone @ 8006ae18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8017b23c calls this with the kind of a pickup (+0x18) when it goes away. pickup_health at +0x3ee8: 80046b34, 801517d8 and 8022abb8 add it to the player's health and compare the sum with the limit at 0x803c2e54 + 0x2d1c;
 * the kinds 1 to 3 count with their byte at +0x2cdc + kind, added in 8006a8f0 and taken off here. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee8)];
    u16 pickup_health;
} EntityManager;
typedef struct Data_803c2e54 {
    char p0[0x2cdc];
    u8 health_of_pickup[4];    /* by kind of pickup, 1 to 3 */
} Data_803c2e54;
extern Data_803c2e54 D_803c2e54;

void EntityManager_pickup_gone(EntityManager *m, s32 kind) {
    if (kind >= 1 && kind <= 3) m->pickup_health -= D_803c2e54.health_of_pickup[kind];
}

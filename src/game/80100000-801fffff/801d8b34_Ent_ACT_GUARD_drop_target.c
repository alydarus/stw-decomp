/* Ent_ACT_GUARD_drop_target @ 801d8b34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d87f4 selects the first or second station with +0x55. GC 801d8698 stores
 * the target at +0x6c from the owner's combat manager (+0x548, character_generated.h).
 * GC 801d8bb8 calls 800e786c on the same manager with 0, 1, 0. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x548];
    struct CombatManager *combat_mgr;
} Character;

typedef struct Order {
    char p0[0x20];
    Character *owner;
    char p24[0x55 - 0x24];
    u8 atFirst;
    char p56[0x6c - 0x56];
    void *target;
} Order;

void CombatManager_SetTarget(struct CombatManager *, int, int, int);

void Ent_ACT_GUARD_drop_target(Order *order, void *target, u8 first)
{
    u8 match = 0;

    if (first) {
        if (order->atFirst && order->target == target) {
            match = 1;
        }
    } else if (!order->atFirst && order->target == target) {
        match = 1;
    }
    if (match) {
        CombatManager_SetTarget(order->owner->combat_mgr, 0, 1, 0);
    }
}

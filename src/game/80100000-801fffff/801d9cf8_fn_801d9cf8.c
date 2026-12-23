/* fn_801d9cf8 @ 801d9cf8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x170 of the class table 80331494 (Ent_ACT_KILLZONE); called from 801da258. */
#include "match/ctx.h"
struct RangedHelper;
typedef struct { char p0[0x10c]; struct RangedHelper *ranged_helper; } CombatManager;
typedef struct { char p0[0x548]; CombatManager *combat_mgr; } Character;
typedef struct { char p0[0x20]; Character *owner; } Ent_ACT_KILLZONE;
int fn_801d9cf8(Ent_ACT_KILLZONE *order) {
    return order->owner->combat_mgr && order->owner->combat_mgr->ranged_helper;
}

/* PickupManager_IsSlotFree @ 8017b204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/pickup.h"
u8 Entity_is_enabled_with_parents(Pickup *);
s32 PickupManager_IsSlotFree(PickupManager *p, s32 i) {
    return Entity_is_enabled_with_parents(&p->dynamic[i]) == 0;
}

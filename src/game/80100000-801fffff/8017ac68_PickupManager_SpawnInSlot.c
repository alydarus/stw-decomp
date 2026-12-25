/* PickupManager_SpawnInSlot @ 8017ac68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* pool of 0x13c-byte entities at +0x28; +0x44 counts the live ones */
#include "match/pickup.h"
u8 Entity_is_enabled_with_parents(Pickup *);
void Pickup_InitDynamic(Pickup *, void *, void *, s32);
s32 PickupManager_SpawnInSlot(PickupManager *p, s32 i, void *a, void *b, s32 c) {
    Pickup_InitDynamic(&p->dynamic[i], a, b, c);
    if (Entity_is_enabled_with_parents(&p->dynamic[i]) != 0) {
        p->live_count = p->live_count + 1;
        return 1;
    }
    return 0;
}

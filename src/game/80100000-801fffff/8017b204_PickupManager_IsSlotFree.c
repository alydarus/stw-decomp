/* PickupManager_IsSlotFree @ 8017b204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/pickup.h"
u8 fn_80066434(Pickup *);
s32 PickupManager_IsSlotFree(PickupManager *p, s32 i) {
    return fn_80066434(&p->dynamic[i]) == 0;
}

/* PickupManager_FreeSlot @ 8017b23c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035b330[];
void EntityManager_pickup_gone(char *d, s32 v);
#include "match/pickup.h"
void PickupManager_FreeSlot(PickupManager *p, s32 i) {
    Pickup *pickup = &p->dynamic[i];
    EntityManager_pickup_gone(D_8035b330, pickup->type);
    if ((u32)i < p->first_free) p->first_free = i;
    p->live_count--;
}

/* PickupManager_set_placed @ 8017a878  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/pickup.h"
void PickupManager_set_placed(PickupManager *p, s32 i, Pickup *v) { p->placed[i] = v; }

/* PickupManager_SpawnPickup @ 8017abe0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/pickup.h"
unsigned char PickupManager_IsSlotFree(PickupManager *, unsigned); int PickupManager_SpawnInSlot(PickupManager *, unsigned, void *, void *, int);
int PickupManager_SpawnPickup(PickupManager *t, void *a, void *b, int c) {
  unsigned i;
  for (i = t->first_free; i < t->dynamic_count; i++) {
    if (PickupManager_IsSlotFree(t, i)) { t->first_free = i + 1; return PickupManager_SpawnInSlot(t, i, a, b, c); }
  }
  return 0;
}

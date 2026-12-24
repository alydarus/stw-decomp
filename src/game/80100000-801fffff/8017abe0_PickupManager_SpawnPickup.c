/* PickupManager_SpawnPickup @ 8017abe0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x2c]; unsigned n; char q[0x10]; unsigned cur; } T;
unsigned char PickupManager_IsSlotFree(T *, unsigned); int PickupManager_SpawnInSlot(T *, unsigned, void *, void *, int);
int PickupManager_SpawnPickup(T *t, void *a, void *b, int c) {
  unsigned i;
  for (i = t->cur; i < t->n; i++) {
    if (PickupManager_IsSlotFree(t, i)) { t->cur = i + 1; return PickupManager_SpawnInSlot(t, i, a, b, c); }
  }
  return 0;
}

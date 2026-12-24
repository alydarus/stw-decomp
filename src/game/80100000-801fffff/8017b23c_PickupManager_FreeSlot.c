/* PickupManager_FreeSlot @ 8017b23c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035b330[];
void EntityManager_pickup_gone(char *d, s32 v);
typedef struct Pickup { u8 x0[0x18]; s32 type; u8 x1c[0x13c - 0x1c]; } Pickup;
typedef struct PickupManager { u8 x0[0x28]; Pickup *dropped; u8 x2c[0x40 - 0x2c]; u32 first_free; s32 used; } PickupManager;    /* 8017b2dc */
void PickupManager_FreeSlot(PickupManager *p, s32 i) {
    Pickup *pickup = &p->dropped[i];
    EntityManager_pickup_gone(D_8035b330, pickup->type);
    if ((u32)i < p->first_free) p->first_free = i;
    p->used--;
}

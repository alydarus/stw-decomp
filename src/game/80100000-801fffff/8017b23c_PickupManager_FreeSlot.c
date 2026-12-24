/* PickupManager_FreeSlot @ 8017b23c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035b330[];
void EntityManager_pickup_gone(char *d, s32 v);
void PickupManager_FreeSlot(char *p, s32 i) {
    EntityManager_pickup_gone(D_8035b330, *(s32 *)(*(char **)(p + 0x28) + i * 0x13c + 0x18));
    if ((u32)i < *(u32 *)(p + 0x40)) *(s32 *)(p + 0x40) = i;
    *(s32 *)(p + 0x44) = *(s32 *)(p + 0x44) - 1;
}

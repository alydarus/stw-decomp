/* PickupPool_Free @ 801a1b7c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void PickupTrail_dtor();
extern void PickupGlow_dtor();
void SpriteStore_Free(char *);
void fn_80268d78(void *);
void __destroy_new_array(int, int);
void PickupPool_Free(char *p) {
    if (*(u32 *)(p + 0x14) != 0) { __destroy_new_array(*(int *)(p + 0x14), (int)PickupGlow_dtor); *(u32 *)(p + 0x14) = 0; }
    if (*(u32 *)(p + 0x18) != 0) { __destroy_new_array(*(int *)(p + 0x18), (int)PickupTrail_dtor); *(u32 *)(p + 0x18) = 0; }
    if (*(u32 *)(p + 0x1C) != 0) { fn_80268d78(*(void **)(p + 0x1C)); *(u32 *)(p + 0x1C) = 0; }
    if (*(u32 *)(p + 0x20) != 0) { fn_80268d78(*(void **)(p + 0x20)); *(u32 *)(p + 0x20) = 0; }
    SpriteStore_Free(p + 36);
}

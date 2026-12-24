/* PickupPool_Free @ 801a1b7c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void PickupTrail_dtor();
extern void PickupGlow_dtor();
void SpriteStore_Free(char *);
void fn_80268d78(void *);
void __destroy_new_array(void *, void *);
void PickupPool_Free(char *p) {
    if (*(void **)(p + 0x14) != 0) { __destroy_new_array(*(void **)(p + 0x14), PickupGlow_dtor); *(void **)(p + 0x14) = 0; }
    if (*(void **)(p + 0x18) != 0) { __destroy_new_array(*(void **)(p + 0x18), PickupTrail_dtor); *(void **)(p + 0x18) = 0; }
    if (*(void **)(p + 0x1C) != 0) { fn_80268d78(*(void **)(p + 0x1C)); *(void **)(p + 0x1C) = 0; }
    if (*(void **)(p + 0x20) != 0) { fn_80268d78(*(void **)(p + 0x20)); *(void **)(p + 0x20) = 0; }
    SpriteStore_Free(p + 36);
}

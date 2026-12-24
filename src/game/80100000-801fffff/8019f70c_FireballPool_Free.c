/* FireballPool_Free @ 8019f70c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void FireballEffect_dtor();
void SpriteStore_Free(char *);
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
void FireballPool_Free(char *p) {
    if (*(void **)(p + 0xC) != 0) { __destroy_new_array(*(void **)(p + 0xC), FireballEffect_dtor); *(void **)(p + 0xC) = 0; }
    if (*(void **)(p + 0x10) != 0) { Memory_Free(*(void **)(p + 0x10)); *(void **)(p + 0x10) = 0; }
    SpriteStore_Free(p + 20);
}

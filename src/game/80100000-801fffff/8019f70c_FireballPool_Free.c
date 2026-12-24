/* FireballPool_Free @ 8019f70c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void FireballEffect_dtor();
void SpriteStore_Free(char *);
void fn_80268d78(void *);
void __destroy_new_array(int, int);
void FireballPool_Free(char *p) {
    if (*(u32 *)(p + 0xC) != 0) { __destroy_new_array(*(int *)(p + 0xC), (int)FireballEffect_dtor); *(u32 *)(p + 0xC) = 0; }
    if (*(u32 *)(p + 0x10) != 0) { fn_80268d78(*(void **)(p + 0x10)); *(u32 *)(p + 0x10) = 0; }
    SpriteStore_Free(p + 20);
}

/* SpriteStoreGroup_dtor @ 80197f18  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void __dt__10SpritePageFv();
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
char *__dt__16SpriteStoreGroupFv(char *p, s16 f) {
    if (p != NULL) {
        if (*(void **)(p + 0x18) != 0) { __destroy_new_array(*(void **)(p + 0x18), __dt__10SpritePageFv); *(void **)(p + 0x18) = 0; }
        if (*(void **)(p + 0x1C) != 0) { Memory_Free(*(void **)(p + 0x1C)); *(void **)(p + 0x1C) = 0; }
        if (*(void **)(p + 0x14) != 0) { Memory_Free(*(void **)(p + 0x14)); *(void **)(p + 0x14) = 0; }
        if (f > 0) Memory_Free(p);
    }
    return p;
}

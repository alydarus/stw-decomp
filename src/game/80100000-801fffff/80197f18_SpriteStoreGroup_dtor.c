/* SpriteStoreGroup_dtor @ 80197f18  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void __dt__13Page_80074914Fv();
void fn_80268d78(void *);
void __destroy_new_array(int, int);
char *__dt__16SpriteStoreGroupFv(char *p, s16 f) {
    if (p != NULL) {
        if (*(u32 *)(p + 0x18) != 0) { __destroy_new_array(*(int *)(p + 0x18), (int)__dt__13Page_80074914Fv); *(u32 *)(p + 0x18) = 0; }
        if (*(u32 *)(p + 0x1C) != 0) { fn_80268d78(*(void **)(p + 0x1C)); *(u32 *)(p + 0x1C) = 0; }
        if (*(u32 *)(p + 0x14) != 0) { fn_80268d78(*(void **)(p + 0x14)); *(u32 *)(p + 0x14) = 0; }
        if (f > 0) fn_80268d78(p);
    }
    return p;
}

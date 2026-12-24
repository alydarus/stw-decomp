/* FUN_802933bc @ 802933bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* System shutdown (the shape of 80288b84): the item array +8 is destroyed with its item destructor 80293d38
   (__destroy_new_array), the pointer list +0xc freed (80268d78), then the block +0x10 cleared (80199f24). */
#include "match/ctx.h"

typedef struct Item { u8 b[0x24]; } Item;
typedef struct Sys { u8 pad0[4]; u16 cap; u16 n; Item *items; Item **arr; u8 x10[1]; } Sys;
void fn_80293d38(void);
void fn_80268d78(void *);
void __destroy_new_array(void *, void *);
void SpriteStore_Free(u8 *);

void fn_802933bc(Sys *s) {
    if (s->items != NULL) {
        __destroy_new_array(s->items, fn_80293d38);
        s->items = NULL;
    }
    if (s->arr != NULL) {
        fn_80268d78(s->arr);
        s->arr = NULL;
    }
    SpriteStore_Free(s->x10);
}

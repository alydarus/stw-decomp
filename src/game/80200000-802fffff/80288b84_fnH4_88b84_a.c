/* fnH4_88b84_a @ 80288b84  EXACT GC/2.7 -O4,s -str pool (worker H4); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80288e9c gives capacity, used and items. 80288e24 forwards the sprite and FreeList at +0x10 to Sprite::Release (80288e44). */
#include "match/ctx.h"

typedef struct { u8 pad0[0x24]; } Sprite;
typedef struct { u8 pad0[0xc]; int blocks; u8 pad10[0xc]; } FreeList;
typedef struct {
    u32 x0;
    u16 capacity;
    u16 used;
    Sprite *sprites;
    Sprite **items;
    FreeList freeList;
} List;

void fn_80288e24(Sprite *, FreeList *);

void fn_80288b84(List *list)
{
    u16 i;
    u16 k;
    for (i = 0; i < list->used; i++)
        fn_80288e24(list->items[i], &list->freeList);
    for (k = 0; k < list->capacity; k++)
        list->items[k] = &list->sprites[k];
    list->used = 0;
}

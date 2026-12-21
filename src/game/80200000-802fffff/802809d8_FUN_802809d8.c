/* FUN_802809d8 @ 802809d8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) dtor loop; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80280a0c tests only the low byte of 80194268. Array destruction is 802c2f6c (NMWException.cp).
 * GC 80280b08 initializes 0x38-byte items (+0x20 index, +0x24 set to -1). GC 80194268 checks the effect handle and 80194014 releases it. */
#include "match/ctx.h"

typedef struct {
    u8 pad0[0x20];
    int index;
    int handle;
    u8 pad28[0x10];
} Item;

typedef struct {
    int capacity;
    int used;
    Item *items;
    Item **arr;
} Pool;

extern void *sda13_m6a54;
u8 fn_80194268(void *, int);
void fn_80194014(void *, int *, u8);
void fn_80268d78(void *);
void __destroy_new_array(void *, s32 (*)(s32, s16));
s32 fn_80281200(s32, s16);

void fn_802809d8(Pool *pool)
{
    Item *item;
    int i;

    for (i = 0; i < pool->used; i++) {
        item = pool->arr[i];
        if (fn_80194268(sda13_m6a54, item->handle))
            fn_80194014(sda13_m6a54, &item->handle, 1);
    }
    pool->used = 0;

    if (pool->items) {
        __destroy_new_array(pool->items, fn_80281200);
        pool->items = NULL;
    }
    if (pool->arr) {
        fn_80268d78(pool->arr);
        pool->arr = NULL;
    }
}

/* FUN_80280a8c @ 80280a8c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) decl order e first; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80280ac0 tests only the low byte of 80194268.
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

void fn_80280a8c(Pool *pool)
{
    Item *item;
    int i;

    for (i = 0; i < pool->used; i++) {
        item = pool->arr[i];
        if (fn_80194268(sda13_m6a54, item->handle))
            fn_80194014(sda13_m6a54, &item->handle, 1);
    }
    pool->used = 0;
}

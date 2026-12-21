/* CL_8024c6ec @ 8024c6ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Empties the pool of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c). capacity, count, items, active
   and the item size: as in the init 8024c3e8. 8024cfd0 gives the sprites of an item back. */
#include "match/ctx.h"
typedef struct { char p[0x27c]; } Item;
typedef struct {
    s32 x0;
    u16 capacity;
    u16 count;
    Item *items;
    Item **active;
    char store[0x1c];
} Pool;
void fn_8024cfd0(Item *);
void fn_8024c6ec(Pool *pool) {
    u16 i;
    u16 j;
    for (i = 0; i < pool->count; i++) fn_8024cfd0(pool->active[i]);
    for (j = 0; j < pool->capacity; j++) pool->active[j] = &pool->items[j];
    pool->count = 0;
}

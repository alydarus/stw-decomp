/* FUN_8021c3d0 @ 8021c3d0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021c4c0 (se_shrine.cpp at 0x803399a0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 802c2f6c (__destroy_new_array) takes 8021ce48 as destructor. 80268d78 frees the pointer array.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

Entry *fn_8021ce48(Entry *entry, s16 deleteFlag);
void __destroy_new_array(void *block, Entry *(*dtor)(Entry *, s16));
void fn_80268d78(void *ptr);
void fn_8021c774(Entry *entry);

void fn_8021c3d0(Pool *pool)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        fn_8021c774(pool->ptrs[i]);
    }
    pool->count = 0;
    if (pool->entries != NULL) {
        __destroy_new_array(pool->entries, fn_8021ce48);
        pool->entries = NULL;
    }
    if (pool->ptrs != NULL) {
        fn_80268d78(pool->ptrs);
        pool->ptrs = NULL;
    }
}

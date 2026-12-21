/* FUN_80216840 @ 80216840 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80216b30 (se_medusa_beam.cpp at 0x803398f8) sets capacity and clears count at +0x10/+0x14,
 * allocates entries at +0x18 and fills the pointer array at +0x1c with their addresses.
 * 802c2f6c (__destroy_new_array) takes 80217844 as destructor. 80268d78 frees the pointer array.
 */
#include "match/ctx.h"

typedef struct Entry Entry;

typedef struct {
    char pad[0x10];
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

Entry *__dt__15Effect_80217a68Fv(Entry *entry, s16 deleteFlag);
void __destroy_new_array(void *block, Entry *(*dtor)(Entry *, s16));
void fn_80268d78(void *ptr);
void fn_80216a70(Entry *entry);

void fn_80216840(Pool *pool)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        fn_80216a70(pool->ptrs[i]);
    }
    pool->count = 0;
    if (pool->entries != NULL) {
        __destroy_new_array(pool->entries, __dt__15Effect_80217a68Fv);
        pool->entries = NULL;
    }
    if (pool->ptrs != NULL) {
        fn_80268d78(pool->ptrs);
        pool->ptrs = NULL;
    }
}

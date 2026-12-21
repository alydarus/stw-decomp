/* FUN_8021ce88 @ 8021ce88 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) dtor loop; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021d030 (se_sparks.cpp at 0x803399b0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 8021d030 sets all three handles to -1. 80194268 tests for that sentinel and
 * 80193e28 releases a handle by address.
 * 802c2f6c (__destroy_new_array) takes 8021d9b8 as destructor. 80268d78 frees the pointer array.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x24];
    int handles[3];
    char pad30[0x10];
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

extern void *sda13_m6a54;
int fn_80194268(void *table, int handle);
void fn_80193e28(void *table, int *handle);
Entry *fn_8021d9b8(Entry *entry, s16 deleteFlag);
void __destroy_new_array(void *block, Entry *(*dtor)(Entry *, s16));
void fn_80268d78(void *ptr);

void fn_8021ce88(Pool *pool)
{
    Entry *entry;
    int i;

    for (i = 0; i < pool->count; i++) {
        entry = pool->ptrs[i];

        if ((u8)fn_80194268(sda13_m6a54, entry->handles[0])) {
            fn_80193e28(sda13_m6a54, &entry->handles[0]);
        }
        if ((u8)fn_80194268(sda13_m6a54, entry->handles[1])) {
            fn_80193e28(sda13_m6a54, &entry->handles[1]);
        }
        if ((u8)fn_80194268(sda13_m6a54, entry->handles[2])) {
            fn_80193e28(sda13_m6a54, &entry->handles[2]);
        }
    }
    pool->count = 0;
    if (pool->entries != NULL) {
        __destroy_new_array(pool->entries, fn_8021d9b8);
        pool->entries = NULL;
    }
    if (pool->ptrs != NULL) {
        fn_80268d78(pool->ptrs);
        pool->ptrs = NULL;
    }
}

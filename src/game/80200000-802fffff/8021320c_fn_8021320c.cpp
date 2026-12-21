/* fn_8021320c @ 8021320c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80212870 (se_fire.cpp at 0x80339890) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * GC 8021322c and 8021327c scale the unchecked index by 0x3a58.
   AI-generated. Clean rewrite of the catalogued source (no zero parameter, no byte-offset pointer cast). When flag
   is set, walks the ten words at +0xb0 of entry index (0x3a58 bytes each) while fn_80194268 accepts the word and
   passes its address to fn_80193e28; then removes entry index from the pointer list at +0xc (count at +4) by swapping
   it with the last one. The table is Arr<int, 10> (add e,i*4 then lwz 0xb0 at 80213248); the loop sits in an
   inline over the entry, which gives the shared zero (mr r30,r29 at 80213238). The predicate returns a 32-bit 0/1 at 80194268..74;
   80213254 tests its low byte, and 80193f4c resets the referenced handle to -1.
 */
#include "match/ctx.h"

namespace {
template <class T, int N> struct Arr {
    T a[N];
    T &operator[](u32 i) { return a[i]; }
};

struct Entry {
    char pad[0xb0];
    Arr<int, 10> handles;
    char padd8[0x3a58 - 0xd8];
};

struct Pool {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
};
}

extern "C" {
extern void *sda_m6a54;
int fn_80194268(void *table, int handle);
void fn_80193e28(void *table, int *handle);
void fn_8021320c(Pool *pool, int index, u8 flag);
}

static inline void releaseHandles(Entry *entry)
{
    for (int i = 0; i < 10; i++) {
        int *handle = &entry->handles[i];
        if (!(u8)fn_80194268(sda_m6a54, *handle)) {
            break;
        }
        fn_80193e28(sda_m6a54, handle);
    }
}

void fn_8021320c(Pool *pool, int index, u8 flag)
{
    int i;

    if (flag) {
        releaseHandles(&pool->entries[index]);
    }
    for (i = 0; i < pool->count; i++) {
        if (pool->ptrs[i] == &pool->entries[index]) {
            pool->count--;
            if (i != pool->count) {
                Entry *last = pool->ptrs[pool->count];
                pool->ptrs[pool->count] = pool->ptrs[i];
                pool->ptrs[i] = last;
            }
            break;
        }
    }
}

/* arr_dtor @ 800f8c24  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f8c84 calls 800f8c24 recursively with the next block at +4. */
#include "match/ctx.h"

struct B { char d[12]; };
struct T : B { virtual ~T(); char pad[12]; };
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800f8c24(C *block) {
    while (block->n) {
        --block->n;
        block->e[block->n].~T();
    }
    if (block->next) {
        fn_800f8c24(block->next);
    }
}

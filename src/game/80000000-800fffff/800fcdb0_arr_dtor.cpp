/* arr_dtor @ 800fcdb0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fce10 calls 800fcdb0 recursively with the next block at +4. */
#include "match/ctx.h"

struct B { char d[236]; };
struct T : B { virtual ~T(); char pad[88]; };
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fcdb0(C *block) {
    while (block->n) {
        --block->n;
        block->e[block->n].~T();
    }
    if (block->next) {
        fn_800fcdb0(block->next);
    }
}

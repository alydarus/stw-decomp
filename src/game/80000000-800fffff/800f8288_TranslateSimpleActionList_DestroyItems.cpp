/* TranslateSimpleActionList_DestroyItems @ 800f8288  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f82e8 calls 800f8288 recursively with the next block at +4. */
#include "match/ctx.h"

struct B { char d[0xc]; };
struct T : B { virtual ~T(); char pad[0xc]; };
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void TranslateSimpleActionList_DestroyItems(C *block) {
    while (block->n) {
        --block->n;
        block->e[block->n].~T();
    }
    if (block->next) {
        TranslateSimpleActionList_DestroyItems(block->next);
    }
}

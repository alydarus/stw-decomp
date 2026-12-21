/* nq_dtor_members2 @ 8019f70c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Frees what the loader 8019f480 ("fireball_effects.cpp") makes for the fireball pool: the array of 0x374-byte fireballs,
   the pointer list item, and the store that 80199fd4 (SpriteStore) fills. */
#include "match/ctx.h"
typedef struct {
    char p0[0xc];
    void *fireballs;
    void *item;
    char store[0x1c];
} FireballPool;
void fn_801a1660(void);
void fn_80199f24(void *store);
void fn_80268d78(void *);
void fn_802c2f6c(void *array, void (*dtor)(void));
void fn_8019f70c(FireballPool *pool) {
    if (pool->fireballs != 0) {
        fn_802c2f6c(pool->fireballs, fn_801a1660);
        pool->fireballs = 0;
    }
    if (pool->item != 0) {
        fn_80268d78(pool->item);
        pool->item = 0;
    }
    fn_80199f24(pool->store);
}

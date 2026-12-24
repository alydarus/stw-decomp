/* BangPool_QueueSprites @ 8024c828  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Pool of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c). store: the init 8024c3e8 fills it with
   80199fd4; this hands it to 80199f00. */
#include "match/ctx.h"
typedef struct {
    s32 x0;
    u16 capacity;
    u16 count;
    void *items;
    void **active;
    char store[0x1c];
} Pool;
void SpriteStore_QueuePages(char *);
void BangPool_QueueSprites(Pool *pool) {
    SpriteStore_QueuePages(pool->store);
}

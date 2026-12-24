/* LadonDecayPool_QueueSprites @ 8027ddbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The object at +0x10 of this pool is set up by 80199fd4 in 8027d904 and named Host in the reviewed 80277158. */
#include "match/ctx.h"

typedef struct Host {
    char p0[0xc];
    char bank[0x10];
} Host;
typedef struct Pool {
    char p0[0x10];
    Host host;
} Pool;

M2C_UNK SpriteStore_QueuePages(Host *host);

void LadonDecayPool_QueueSprites(Pool *pool) {
    SpriteStore_QueuePages(&pool->host);
}

/* FireballPool_QueueSprites @ 8019fd54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019f480 passes the store at +0x14 to 80199fd4 (SpriteStore::Fill). 8019f70c passes it to 80199f24. */
#include "match/ctx.h"

typedef struct {
    u8 data[0x1c];
} SpriteStore;

typedef struct {
    u8 pad[0x14];
    SpriteStore store;
} O8019f480;

void SpriteStore_QueuePages(SpriteStore *);

void FireballPool_QueueSprites(O8019f480 *obj) {
    SpriteStore_QueuePages(&obj->store);
}

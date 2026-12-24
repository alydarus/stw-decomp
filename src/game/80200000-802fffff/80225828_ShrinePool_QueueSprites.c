/* ShrinePool_QueueSprites @ 80225828  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80225420 (shrine_effects.cpp at 80339b70) allocates 0x78-byte entries at +8 and a pointer table at +0xc. It passes +0x10 to SpriteStore::Fill (80199fd4). GC 80199f00 forwards the list at store+0xc to 8019a4c4. */
#include "match/ctx.h"

typedef struct { u8 bytes[0x78]; } Emitter;
typedef struct { u8 bytes[0x1c]; } SpriteStore;
typedef struct {
    u8 pad[4];
    u8 capacity, count;
    Emitter *base;
    Emitter **items;
    SpriteStore store;
} ShrineEffects;

void SpriteStore_QueuePages(SpriteStore *store);

void ShrinePool_QueueSprites(ShrineEffects *list) {
    SpriteStore_QueuePages(&list->store);
}

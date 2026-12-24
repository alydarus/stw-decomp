/* MagicDustPool_QueueSprites @ 8022038c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8021ff90 (twinkle_effect.cpp at 80339a20) allocates 0x6c-byte entries at +8 and a pointer table at +0xc. It passes +0x10 to SpriteStore::Fill (80199fd4). GC 80199f00 forwards the list at store+0xc to 8019a4c4. */
#include "match/ctx.h"

typedef struct { u8 bytes[0x6c]; } Puff;
typedef struct { u8 bytes[0x1c]; } SpriteStore;
typedef struct {
    u8 pad[4];
    u8 capacity, count;
    Puff *base;
    Puff **items;
    SpriteStore store;
} TwinkleEffect;

void SpriteStore_QueuePages(SpriteStore *store);

void MagicDustPool_QueueSprites(TwinkleEffect *list) {
    SpriteStore_QueuePages(&list->store);
}

/* MagicDustPool_Free @ 802201dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8021ff90 (twinkle_effect.cpp at 80339a20) allocates 0x6c-byte entries at +8 and a pointer table at +0xc. It passes +0x10 to SpriteStore::Fill (80199fd4). GC 802c2f6c is __destroy_new_array (NMWException.cp). */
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

void *MagicDustEffect_dtor(void *effect, s16 flags);
void __destroy_new_array(void *block, void *(*dtor)(void *, s16));
void Memory_Free(void *ptr);
void SpriteStore_Free(SpriteStore *store);

void MagicDustPool_Free(TwinkleEffect *list) {
    if (list->base != NULL) {
        __destroy_new_array(list->base, MagicDustEffect_dtor);
        list->base = NULL;
    }
    if (list->items != NULL) {
        Memory_Free(list->items);
        list->items = NULL;
    }
    SpriteStore_Free(&list->store);
}

/* CL_80220244 @ 80220244  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-u) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8021ff90 (twinkle_effect.cpp at 80339a20) allocates 0x6c-byte entries at +8 and a pointer table at +0xc. It passes +0x10 to SpriteStore::Fill (80199fd4). GC 80220510 compares count (+5) with capacity (+4), and 802205c0 populates a Puff. */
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

void fn_802204f0(Puff *item);

void fn_80220244(TwinkleEffect *list) {
    u8 i;
    u8 j;

    for (i = 0; i < list->count; i++) {
        fn_802204f0(list->items[i]);
    }
    for (j = 0; j < list->capacity; j++) {
        list->items[j] = &list->base[j];
    }
    list->count = 0;
}

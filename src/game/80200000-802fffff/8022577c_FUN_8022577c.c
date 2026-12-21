/* FUN_8022577c @ 8022577c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80225420 (shrine_effects.cpp at 80339b70) allocates 0x78-byte entries at +8 and a pointer table at +0xc. It passes +0x10 to SpriteStore::Fill (80199fd4). GC 802256dc rebuilds items from base. GC 80225b28 sets up an Emitter. GC 802257b0 tests only the low byte. */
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

int fn_80225e3c(Emitter *emitter);
void fn_80225d60(Emitter *emitter);

void fn_8022577c(ShrineEffects *list, u8 update) {
    int i;

    if (update) {
        for (i = 0; i < list->count; i++) {
            if ((u8)fn_80225e3c(list->items[i]) == 0) {
                u8 last;
                fn_80225d60(list->items[i]);
                list->count--;
                last = list->count;
                if (last != i) {
                    Emitter *item = list->items[i];
                    list->items[i] = list->items[last];
                    list->items[list->count] = item;
                }
            }
        }
    }
}

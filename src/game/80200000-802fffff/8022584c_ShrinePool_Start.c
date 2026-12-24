/* 8022584c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrinePool_Start; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80225420 (shrine_effects.cpp at 80339b70) allocates 0x78-byte entries at +8 and a pointer table at +0xc. It passes +0x10 to SpriteStore::Fill (80199fd4). GC 80225b28 takes an Emitter, position, kind and counter value. */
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

typedef struct { int tag, val; ShrineEffects *src; } R;
typedef struct { f32 x, y, z; } Vec3;

int ShrineGlow_Start(Emitter *emitter, const Vec3 *p, int kind, int a);

R ShrinePool_Start(ShrineEffects *list, const Vec3 *p, int kind, int a) {
    R result;
    result.tag = -1;
    result.val = 0;
    result.src = NULL;
    if (list->count < (unsigned)list->capacity) {
        result.val = ShrineGlow_Start(list->items[list->count], p, kind, a);
        list->count++;
        result.src = list;
        result.tag = 6;
    }
    return result;
}

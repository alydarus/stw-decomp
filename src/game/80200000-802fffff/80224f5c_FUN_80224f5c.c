/* FUN_80224f5c @ 80224f5c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224d88 (se_skeletal_gib.cpp at 80339b50) builds the pool. GC 80224fc8 sets the index and allocates 12 pieces of 0x7c bytes. GC 80224b54 sets the delay and both lifetimes. GC 80222760 passes the owner, colour and scale through r4, r5 and f1 to 80224b54. */
#include "match/ctx.h"

typedef struct { int value, list; } Key;
typedef struct { u8 r, g, b, a; } RGBA;
typedef struct {
    Key key;
    void *vtbl;
    RGBA colour;
    u8 pad[0x7c - 0x10];
} Piece;

typedef struct {
    int index;
    f32 delay, remaining, duration;
    Piece *pieces;
} SkeletalGib;

typedef struct {
    int capacity, count;
    SkeletalGib *base;
    SkeletalGib **items;
} Pool;

void fn_80224b54(f32 scale, SkeletalGib *gib, const void *owner, RGBA *colour);

int fn_80224f5c(Pool *pool, const void *owner, RGBA *colour, f32 scale) {
    int index = pool->count;
    if (index < pool->capacity) {
        fn_80224b54(scale, pool->items[index], owner, colour);
        index = pool->count++;
        return pool->items[index]->index;
    }
    return -1;
}

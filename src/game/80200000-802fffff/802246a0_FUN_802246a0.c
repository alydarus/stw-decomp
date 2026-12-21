/* FUN_802246a0 @ 802246a0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224d88 (se_skeletal_gib.cpp at 80339b50) builds the pool. GC 80224fc8 sets the index and allocates 12 pieces of 0x7c bytes. GC 80224b54 sets the delay and both lifetimes. */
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

void fn_802247f4(SkeletalGib *gib);

void fn_802246a0(Pool *pool) {
    int i;
    for (i = 0; i < pool->count; i++) {
        fn_802247f4(pool->items[i]);
    }
}

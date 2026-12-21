/* FUN_802247f4 @ 802247f4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224d88 (se_skeletal_gib.cpp at 80339b50) builds the pool. GC 80224fc8 sets the index and allocates 12 pieces of 0x7c bytes. GC 80224b54 sets the delay and both lifetimes. GC 800808b8 consumes a Key. GC 802253a8 stores the vtable at +8 and 80224844 writes colour at +0xc. */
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

void fn_800808b8(const Key *key, void *data);

void fn_802247f4(SkeletalGib *gib) {
    int i;
    for (i = 0; i < 12; i++) {
        Piece *piece = &gib->pieces[i];
        fn_800808b8(&piece->key, &piece->colour);
    }
}

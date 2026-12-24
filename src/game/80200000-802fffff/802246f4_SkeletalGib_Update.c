/* 802246f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SkeletalGib_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224d88 (se_skeletal_gib.cpp at 80339b50) builds the pool. GC 80224fc8 sets the index and allocates 12 pieces of 0x7c bytes. GC 80224b54 sets the delay and both lifetimes. GC 8022499c writes the byte to the alpha channel at +0xf. */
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

void SkeletalGibPiece_Update(Piece *piece, u8 alpha, f32 dt);

u8 SkeletalGib_Update(SkeletalGib *gib, f32 dt) {
    if (gib->delay > 0.0f) {
        gib->delay -= dt;
        return 1;
    }
    gib->remaining -= dt;
    if (gib->remaining > 0.0f) {
        float fade = 128.0f * (gib->remaining / gib->duration);
        u8 alpha = (fade >= 0.0f) ? (int)(fade + 0.5f) : (int)(fade - 0.5f);
        int i;
        for (i = 0; i < 12; i++) {
            SkeletalGibPiece_Update(&gib->pieces[i], alpha, dt);
        }
    }
    return gib->remaining > 0.0f;
}

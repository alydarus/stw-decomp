/* 800e3bf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e3bf4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e4f68 constructs 304 entries at +0x528. 800e3d24 uses the same byte stride, advances distance at +0x28 and tests sprite size for -1. 800e39ec ignores the result and 800e3cd0 returns void. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; u32 size; } Sprite;
typedef struct { Sprite *base; u16 slot, idx; } Handle;
typedef struct {
    char p0[0x28];
    f32 distance;
    char p2c[0x4c - 0x2c];
} EL;
typedef struct {
    char p0[0x68];
    Handle *slots[304];
    EL entries[304];
} Emitter;

extern void idx_800e3cd0(Emitter *);

void fn_800e3bf4(Emitter *emitter)
{
    int i;
    for (i = 0; i < 304; i++) {
        Handle *h = emitter->slots[i];
        h->base[h->idx].size = 0xffffffff;
    }
    for (i = 0; i < 304; i++) {
        EL *particle = (EL *)((char *)emitter->entries + i * sizeof(EL));
        particle->distance = 0.0f;
    }

    idx_800e3cd0(emitter);
}

/* 800c065c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c065c */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { SpriteSlot *blk; } Src;
typedef SpriteColour Col;
typedef struct {
    SpriteSlot *blk;
    u32 idx;
    u8 x8;
    u8 x9[4];
    char pad[0x50 - 0xd];
    int w;
    int h;
} Quad;
typedef struct { char pad[0x1a4]; Col c; } Gfx;
extern const Gfx D_802f60a8;
#define NG (*(Gfx *)&D_802f60a8)
#define NP ((Gfx *)&D_802f60a8)
void fn_800c065c(Quad *q, Src *s, int i, u32 n) {
    SpriteSlot *b;
    u8 j;
    unsigned int k;
    q->blk = s->blk + i;
    q->idx = n;
    q->w = (NP->c.b - NP->c.r + 1) * 2;
    q->h = NP->c.a - NP->c.g + 1;
    {
        SpriteSlot *b0;
        k = q->idx - (q->idx & ~15);
        b0 = q->blk + (q->idx >> 4);
        b = b0;
        SpriteSetUv(b0, k, D_802f60a8.c.r, D_802f60a8.c.g, D_802f60a8.c.b, D_802f60a8.c.a);
    }
    if (++k == 16) { k = 0; b++; }
    SpriteSetUv(b, k, NP->c.r, NP->c.g, NP->c.b, NP->c.a);
    if (++k == 16) { k = 0; b++; }
    SpriteSetUv(b, k, NP->c.r, NP->c.g, NP->c.b, NP->c.a);
    if (++k == 16) { k = 0; b++; }
    SpriteSetUv(b, k, NP->c.r, NP->c.g, NP->c.b, NP->c.a);
    q->x8 = 0;
    j = 0; for (; j < 4; ++j) q->x9[j] = 0;
}

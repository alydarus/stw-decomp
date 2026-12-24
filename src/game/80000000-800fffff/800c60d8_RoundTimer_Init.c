/* 800c60d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RoundTimer_Init */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { SpriteSlot *x0; } SRC;
typedef struct O { SpriteSlot *x0; u32 x4; char p8[4]; u32 xc; } O;
typedef struct { char p0[8]; s16 x8; s16 xa; } P;
extern const u8 D_802f60a8[];
extern P D_8038d1b4;

static inline void vpos(SpriteSlot *e, u32 k, float x, float y, float z) {
    SpriteVertex *v = SpriteVertexAt(e, k);
    v->x = x;
    v->y = y;
    v->z = z;
}

void RoundTimer_Init(O *o, SRC *s, int i, u32 n)
{
    SpriteSlot *e;
    u8 *g = (u8 *)D_802f60a8;
    u32 k;
    float x, y;
    u8 c0, c1, c2, c3;
    o->x0 = i + s->x0;
    o->x4 = n;
    o->xc = D_802f60a8[0x18a] - D_802f60a8[0x188] + 1;
    k = o->x4 - o->x4 / 16 * 16;
    e = &o->x0[o->x4 / 16];
    c0 = g[0x188];
    c1 = g[0x189];
    c2 = g[0x18a];
    c3 = g[0x18b];
    SpriteSetUv(e, k, c0, c1, c2, c3);
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    x = (float)(u32)(D_8038d1b4.x8 + (o->xc >> 1));
    y = (float)D_8038d1b4.xa - 130.0f;
    if (++k == 16) { k = 0; e++; }
    SpriteSetUv(e, k, g[0x198], g[0x199], g[0x19a], g[0x19b]);
    vpos(e, k, x, y, 0.0f);
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
}

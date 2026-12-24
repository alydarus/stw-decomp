/* 800c98a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBar_Init */
/* Energy gauge of the screen: 800ca01c sets it up (full, shown and target length, step so that shown reaches target in 60 frames),
 * 800ca670 moves shown and dims flash, 800ca440 takes a new value. Sizes: 800c98a4 from the texel rectangles. */
#include "match/sprite_block.h"
/* Puts six rectangles of table D_802f60a8 into the blocks at p->x0[k], from entry idx on (16 entries per block), and keeps their sizes.
   The table is read directly and through the plain pointer g: the DOL loads the
   same bytes twice (+0x51 at 800c991c and 800c99b0; a const g gives 220 words). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct R { u8 x0, y0, x1, y1; } R;
typedef struct P { SpriteSlot *x0; } P;
typedef struct O { SpriteSlot *slot; u32 index; char p8[0x1c - 8]; int fill_height, icon_width, icon_height, end_width, frame_height; } O;
typedef struct T { char p0[0x3c]; R r3c; char p40[4]; R r44; R r48; char p4c[4]; R r50; } T;
extern const T D_802f60a8;
static inline void put(SpriteSlot *tb, u32 ti, int a, int b, int c2, int d2, int k) {
    SpriteUv *uv = SpriteUvs(tb) + tb->first + ti;
    uv->u0 = a; uv->v0 = b; uv->u1 = c2; uv->v1 = d2;
    *SpriteAngleAt(tb, ti) = 0;
    if (k) SpriteSetColour(tb, ti, 0x80, 0x80, 0x80, 0x80);
}
#define next() if (++ti == 16) { ti = 0; tb++; }
void HealthBar_Init(O *o, P *p, int k, u32 idx) {
    T *g = (T *)&D_802f60a8;
    SpriteSlot *tb;
    u32 ti;
    o->slot = &p->x0[k];
    o->index = idx;
    o->frame_height = D_802f60a8.r3c.y1 - D_802f60a8.r3c.y0 + 1;
    tb = &o->slot[o->index / 16];
    ti = o->index - o->index / 16 * 16;
    put(tb, ti, g->r3c.x0, g->r3c.y0, g->r3c.x1, g->r3c.y1, 1);
    o->fill_height = D_802f60a8.r50.y1 - D_802f60a8.r50.y0 + 1;
    next();
    put(tb, ti, g->r50.x0, g->r50.y0, g->r50.x1, g->r50.y1, 0);
    next();
    put(tb, ti, g->r50.x0, g->r50.y0, g->r50.x1, g->r50.y1, 0);
    next();
    put(tb, ti, g->r50.x0, g->r50.y0, g->r50.x1, g->r50.y1, 0);
    {
        const R *r = &D_802f60a8.r48;
        o->icon_width = r->x1 - r->x0 + 1;
        o->icon_height = r->y1 - r->y0 + 1;
        next();
        put(tb, ti, r->x0, r->y0, r->x1, r->y1, 1);
    }
    {
        const R *r = &D_802f60a8.r44;
        o->end_width = r->x1 - r->x0 + 1;
        next();
        put(tb, ti, r->x0, r->y0, r->x1, r->y1, 1);
    }
}

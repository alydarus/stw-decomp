/* 800c17d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c17d0 */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 x0, y0, x1, y1; } Rc;
typedef struct O {
    SpriteSlot *x0;
    u32 x4;
    char p8[0x1c - 8];
    int x1c;
    int x20;
    int x24;
    int x28;
    int x2c;
    char p30[4];
    short x34;
    short x36;
} O;
typedef struct { SpriteSlot *x0; } S;
typedef struct { char p0[8]; Rc a; char pc[0x18 - 0xc]; Rc b; char p1c[4]; Rc c; Rc d; } T;
typedef struct { char p0[0xc]; short xc; short xe; } G;
extern const T D_802f60a8;
#define NV (*(T *)&D_802f60a8)
extern G D_8038d1b4;
#define NEXT k++; if (k == 16) { k = 0; e++; }
void fn_800c17d0(O *o, S *s, int idx, u32 v) {
    SpriteSlot *e;
    u32 k;
    T *g = (T *)&D_802f60a8;
    { __typeof__(s->x0) _rp79 = s->x0; o->x0 = _rp79 + idx; }
    o->x4 = v;
    { o->x2c = D_802f60a8.a.y1 - D_802f60a8.a.y0 + 1; }
    e = &o->x0[o->x4 / 16];
    k = o->x4 - o->x4 / 16 * 16;
    { __typeof__(g->a.x0) _rp18 = g->a.x0; SpriteSetUv(e, k, _rp18, g->a.y0, g->a.x1, g->a.y1); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    o->x1c = D_802f60a8.b.y1 - D_802f60a8.b.y0 + 1;
    NEXT
    SpriteSetUv(e, k, g->b.x0, g->b.y0, g->b.x1, g->b.y1);
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x20, 0, 0, 0x80);
    NEXT
    SpriteSetUv(e, k, g->b.x0, g->b.y0, g->b.x1, g->b.y1);
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x60, 0x40, 0, 0x80);
    NEXT
    { __typeof__(g->b.y1) _rp85 = g->b.y1; SpriteSetUv(e, k, g->b.x0, g->b.y0, g->b.x1, _rp85); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0, 0, 0x80);
    { const Rc *r = &D_802f60a8.c; o->x28 = r->x1 - r->x0 + 1;
    NEXT
    SpriteSetUv(e, k, r->x0, r->y0, r->x1, r->y1); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    { Rc *r = &NV.d; o->x20 = r->x1 - r->x0 + 1;
    o->x24 = r->y1 - r->y0 + 1;
    NEXT
    SpriteSetUv(e, k, r->x0, r->y0, r->x1, r->y1); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    { o->x34 = D_8038d1b4.xc; }
    o->x36 = D_8038d1b4.xe;
    o->x34 = o->x34 - (o->x20 - 14);
    o->x36 -= o->x24 - 4;
}

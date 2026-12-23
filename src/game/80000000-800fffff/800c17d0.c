/* 800c17d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c17d0 */
/* Small gauge of the screen, same work as the one of 800ca01c: shown moves by step to target (800c2154), flash fades; 800c17d0 sets
 * the sizes from the texel rectangles. */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 x0, y0, x1, y1; } Rc;
typedef struct O {
    SpriteSlot *slot;
    u32 index;
    char p8[0x1c - 8];
    int fill_height;
    int icon_width;
    int icon_height;
    int end_width;
    int frame_height;
    char p30[4];
    short x;
    short y;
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
    { __typeof__(s->x0) _rp79 = s->x0; o->slot = _rp79 + idx; }
    o->index = v;
    { o->frame_height = D_802f60a8.a.y1 - D_802f60a8.a.y0 + 1; }
    e = &o->slot[o->index / 16];
    k = o->index - o->index / 16 * 16;
    { __typeof__(g->a.x0) _rp18 = g->a.x0; SpriteSetUv(e, k, _rp18, g->a.y0, g->a.x1, g->a.y1); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    o->fill_height = D_802f60a8.b.y1 - D_802f60a8.b.y0 + 1;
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
    { const Rc *r = &D_802f60a8.c; o->end_width = r->x1 - r->x0 + 1;
    NEXT
    SpriteSetUv(e, k, r->x0, r->y0, r->x1, r->y1); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    { Rc *r = &NV.d; o->icon_width = r->x1 - r->x0 + 1;
    o->icon_height = r->y1 - r->y0 + 1;
    NEXT
    SpriteSetUv(e, k, r->x0, r->y0, r->x1, r->y1); }
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
    { o->x = D_8038d1b4.xc; }
    o->y = D_8038d1b4.xe;
    o->x = o->x - (o->icon_width - 14);
    o->y -= o->icon_height - 4;
}

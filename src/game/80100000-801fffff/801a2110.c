/* 801a2110 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a2110; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   A sprite is a page and its index in the page (0x80220e98 draws the page: size word at +0xc of an entry, picture at +0x100, colour at +0x140, angle at +0x180).
   0x8019a8f8 writes the four texel bytes of a cell; the handle of 0x8019a390 is page set and sprite. texture_slot goes to the sprite page. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 u0, v0, u1, v1; } Uv;
typedef struct { char p[0x100]; Uv uv[16]; } Page;
typedef struct { Page *page; u16 h4; u16 index; } Sprite;
typedef struct { char p[0x18]; int sprite; char q[0x20 - 0x1c]; } PageSet;
typedef struct { char p[8]; PageSet *sets; } Pool;
typedef struct { char p[0x14]; u16 texture_slot; } Material;
typedef struct { Pool *pool; int x4; int x8; u16 h[64]; char p[0xcc - 0x8c]; Sprite *sprite[64]; char q[0x1dc - 0x1cc]; int glow; } Partner;
extern void fn_8019a8f8(void *, int, Uv *);
extern u32 fn_8019a390(Pool *, u16);
void fn_801a2110(Partner *o, int a, Pool *b, Material *c) {
    Uv uv;
    u16 h;
    u32 i;
    o->pool = b;
    o->x4 = a;
    o->glow = 0;
    o->x8 = 0;
    uv.u0 = 0;
    uv.v0 = 0;
    uv.u1 = 0xff;
    uv.v1 = 0xff;
    fn_8019a8f8(c, 1, &uv);
    h = c->texture_slot;
    for (i = 0; i < 64; i++) {
        u32 r = fn_8019a390(b, h);
        o->h[i] = r;
        o->sprite[i] = (Sprite *)(b->sets[(r & 0xffff) >> 16].sprite + (r & 0xffff) * 8);
        {
            Sprite *t = o->sprite[i];
            u16 k = t->index;
            Page *page = t->page;
            Uv *to = &page->uv[k];
            to->u0 = uv.u0;
            to->v0 = uv.v0;
            page->uv[k].u1 = uv.u1;
            page->uv[k].v1 = uv.v1;
        }
    }
}

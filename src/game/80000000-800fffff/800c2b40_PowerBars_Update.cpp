/* 800c2b40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerBars_Update */
//CPP
#include "match/ctx.h"

/* 800c2b40: HUD row of power bars. Moves the shown level (x10) toward the given one by 2 a call, sizes one frame and one fill
   vertex per bar (100 units each), turns the two vertices of each glow in opposite directions on a timer and lets the glow pulse.
   Callers: 800bd2f8, 800cb5f0. Xbox twin: default.xbe 0x18ebd0, same statements in the same order.
   Vertex class (blocks of 16, uv 0x100, colour 0x140, angle 0x180) as in the exact siblings 800c52c4, 800c3b40, 800c723c.
   Grey areas:
   - ang() steps a pointer and returns the byte by reference. The Xbox build forms that address as a value of its own next to the
     increment and the decrement (dead lea at 0x18ee6d and 0x18ee8c); the GC keeps block + first + 0x180 in one register (800c2edc).
   - find() is the locator of 800c3b40 / 800c52c4, used for all three rows; the first call passes k as index and as result.
   - locals are declared at function scope because i, k, h, c are shared by all the loops; the order of the list is inferred. */
typedef float f32; typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    u8 *angles() { return block->angle; }
    u8 &ang(u32 i) { u8 *p = angles() + first; p += i; return *p; }
    void uv(u32 i, const C4 &c) { uv(i, c.r, c.g, c.b, c.a); }
    void uv(u32 i, int r, int g, int b, int a) { C4 *q = &uvs()[first] + i; q->set(r, g, b, a); }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = (h << 16) | w; }
    void hide(u32 i) { at(i)->size = -1; }
};
extern "C" const C4 D_802f60a8[];
extern "C" f32 D_80360434[];
extern "C" f32 sda13_m7528;
struct O {
    Hd *b0; u32 i0; Hd *b1; u32 i1; u32 lvl; int x14; u32 height; u32 width; u32 glow_size; s16 left; s16 top;
    u8 cnt; char p29[3]; f32 step; f32 timer; s8 *fl;
};
#define NEXT { k++; if (k == 16) { k = 0; h++; } }
/* block and slot of vertex i */
static inline Hd *find(Hd *b, u32 i, u32 &k) { k = i - (i >> 4) * 16; return &b[i >> 4]; }
extern "C" void PowerBars_Update(O *o, u32 lvl)
{
    s8 c;
    u32 cur;
    u8 oldn;
    u8 newn;
    u8 i;
    u32 k;
    Hd *h;
    s8 v;
    u32 w;
    u32 n;
    u32 t;
    f32 x;
    f32 y;
    if (lvl > 300) lvl = 300;
    cur = o->lvl;
    oldn = cur / 100;
    if (cur < lvl) {
        if (cur < lvl - 2) o->lvl = cur + 2;
        else o->lvl = lvl;
    } else if (cur > lvl) {
        if (cur > lvl + 2) o->lvl = cur - 2;
        else o->lvl = lvl;
    }
    newn = o->lvl / 100;
    for (i = oldn; i < newn; i++) {
        c = o->fl[i];
        if (c > 0) o->fl[i] = -c;
        else if (c == 0) o->fl[i] = -1;
    }
    x = o->left;
    y = o->top;
    k = o->i0;
    h = find(o->b0, k, k);
    lvl = o->lvl;
    for (i = 0; i < o->cnt; i++) {
        h->size(k, o->width, o->height);
        NEXT
        if (lvl < 100) {
            t = o->width;
            n = lvl * (t - 14) / 100 + 4;
            if (n != 0) {
                y = (t - n) / 2.0f + o->top;
                h->uv(k, D_802f60a8[86].r, D_802f60a8[86].a - n, D_802f60a8[86].b, D_802f60a8[86].a);
                h->pos(k, x, y);
                h->size(k, n, o->height);
            } else {
                h->hide(k);
            }
        } else {
            h->uv(k, D_802f60a8[86]);
            h->pos(k, x, y);
            h->size(k, o->width, o->height);
        }
        if (lvl > 100) lvl -= 100;
        else lvl = 0;
        NEXT
        x += o->step;
    }
    o->timer -= D_80360434[1];
    if (o->timer < 0.0f) {
        o->timer = sda13_m7528;
        h = find(o->b1, o->i1, k);
        for (i = 0; i < o->cnt; i++) {
            h->ang(k)++;
            NEXT
            h->ang(k)--;
            NEXT
        }
    }
    h = find(o->b1, o->i1, k);
    for (i = 0; i < newn; i++) {
        c = o->fl[i];
        if (c < 0) {
            if (c > -24) { o->fl[i] = o->fl[i] - 1; v = -o->fl[i]; }
            else { o->fl[i] = 23; v = 23; }
        } else if (c > 16) { o->fl[i] = o->fl[i] - 1; v = o->fl[i]; }
        else v = 16;
        w = o->glow_size * v / 16;
        h->size(k, w, w);
        NEXT
        h->size(k, w, w);
        NEXT
    }
    for (; i < o->cnt; i++) {
        c = o->fl[i];
        if (c < 0) o->fl[i] = -c;
        c = o->fl[i];
        if (c > 0) {
            o->fl[i]--;
            w = o->glow_size * o->fl[i] / 16;
            h->size(k, w, w);
            NEXT
            h->size(k, w, w);
        } else {
            h->hide(k);
            NEXT
            h->hide(k);
        }
        NEXT
    }
}

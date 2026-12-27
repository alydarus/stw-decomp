/* 800d4f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScreenPositionMenu_ctor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual u8 on(); virtual u32 w(); virtual u32 h(); virtual unsigned id(); };
struct G { short x0, x2; char p4[0x10 - 4]; short x10, x12; char p14[2]; short x16; char p18[2]; short x1a; short x1c; char p1e[2]; short x20; };
struct O { void *vt; char p4[8]; short left, top; u32 width; u32 height; u32 marker_x; W **items; u8 item_count; char p21[3]; struct Menu *parent; };
extern "C" char __vt__4Menu[], __vt__18ScreenPositionMenu[];
extern "C" G D_8038d1b4;
extern "C" u32 sda_m7118;
static inline void body(O *o, struct Menu *a, u8 z) {
    u8 i;
    i = z;
    o->vt = __vt__4Menu;
    o->width = i;
    o->height = 0x20;
    o->marker_x = i;
    o->parent = a;
    o->items = 0;
    o->item_count = i;
    for (; i < z; i++) {
        u32 h = o->items[i]->w();
        if (o->items[i]->on() && o->items[i]->id() != 0xffffffff) {
            if (h > o->marker_x) o->marker_x = h;
        }
        o->height += o->items[i]->h();
        if (h > o->width) o->width = h;
    }
    o->width += 0x10;
    o->marker_x = (sda_m7118 + (o->width - o->marker_x)) >> 1;
    o->width += 0x10;
    o->left = D_8038d1b4.x10;
    o->top = D_8038d1b4.x12;
    o->left -= o->width >> 1;
    o->top -= o->height >> 1;
    o->vt = __vt__18ScreenPositionMenu;
    o->left = D_8038d1b4.x0;
    o->top = D_8038d1b4.x2;
    o->width = D_8038d1b4.x1c - D_8038d1b4.x20;
    o->height = D_8038d1b4.x1a - D_8038d1b4.x16;
}
extern "C" O *__ct__12PositionMenuFP4Menu(O *o, struct Menu *a) {
    body(o, a, 0);
    return o;
}

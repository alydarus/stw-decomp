/* 800d3bdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_ctor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual u8 s7(); virtual u32 s8(); virtual u32 s9(); virtual u32 s10(); };
struct O { char *vt; char p4[8]; s16 left; s16 top; u32 width; u32 height; u32 marker_x; W **items; u8 item_count; char p21[3]; struct Menu *parent; };
struct DD { char p[0x10]; s16 centre_x; s16 centre_y; };
extern "C" char __vt__4Menu[];
extern "C" DD D_8038d1b4;
extern "C" u32 sda_m7118;
extern "C" O *__ct__4MenuFP4MenuPP8MenuItemUc(O *o, struct Menu *a, W **items, u8 n);
O *__ct__4MenuFP4MenuPP8MenuItemUc(O *o, struct Menu *a, W **items, u8 n) {
    u8 i;
    o->vt = __vt__4Menu;
    o->width = 0;
    o->height = 0x20;
    o->marker_x = 0;
    o->parent = a;
    o->items = items;
    o->item_count = n;
    for (i = 0; i < n; i++) {
        u32 w = o->items[i]->s8();
        if (o->items[i]->s7() && o->items[i]->s10() != 0xffffffff) {
            if (w > o->marker_x) o->marker_x = w;
        }
        o->height += o->items[i]->s9();
        if (w > o->width) o->width = w;
    }
    o->width += 0x10;
    o->marker_x = (sda_m7118 + (o->width - o->marker_x)) >> 1;
    o->width += 0x10;
    o->left = D_8038d1b4.centre_x;
    o->top = D_8038d1b4.centre_y;
    o->left -= o->width >> 1;
    o->top -= o->height >> 1;
    return o;
}

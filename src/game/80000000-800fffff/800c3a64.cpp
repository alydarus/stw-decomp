/* 800c3a64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c3a64 */
//CPP
#include "match/ctx.h"

/* 800c3a64: binds a widget to vertex k of block idx of the list and gives that vertex its position, matrix 0 and the
   neutral colour 0x80. Same widget class as 800c3b40 (+8 block, +0xc vertex, +0x10/+0x12 position).
   Clean rewrite [S1219HH]: the vertex class with pos / mtx / rgba is the one of the exact siblings 800c3b40 and 800c52c4
   (shortened to the members used here); the former version passed the colour pointer through an unrelated local.
   Grey area: the class names are guesses. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 xc; };
struct Blk { Ent e[16]; C4 x100[16]; C4 x140[16]; u8 x180[16]; };
struct Hd {
    Blk *tab; u16 pad; u16 h6;
    Ent *at(u32 i) { return &(&tab->e[h6])[i]; }
    C4 *x140() { return tab->x140; }
    u8 *x180() { return tab->x180; }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void mtx(u32 i, u8 m) { (x180() + h6)[i] = m; }
    void rgba(u32 i, int r, int g, int b, int a) { (x140() + h6)[i].set(r, g, b, a); }
};
struct Widget { Hd *x0; u32 x4; Hd *block; u32 vertex; s16 x, y; };
extern "C" void fn_800c3a64(Widget *o, Hd **list, u32 idx, u32 k) {
    o->vertex = k;
    o->block = &(*list)[idx];
    o->block->pos(o->vertex, o->x, o->y);
    o->block->mtx(o->vertex, 0);
    o->block->rgba(o->vertex, 0x80, 0x80, 0x80, 0x80);
}

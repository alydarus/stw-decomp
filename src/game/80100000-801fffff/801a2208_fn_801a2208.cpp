/* fn_801a2208 @ 801a2208  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first. falloff: 0x80199c64 takes strength, square of the far distance, square of the near distance. corner and size: 0x801a2478 sets the box.
   AI-generated. Clean rewrite of the catalogued source (no byte-offset pointer arithmetic, no float-array
   pun). Three-handle twin of fn_800dd26c: stores the pool and the id, then for each of three channels
   computes the UV rectangle (tile 1 first, then tile 3) through fn_8019a8f8, allocates a handle (8019a390),
   keeps its low half and the decoded item, and copies the rectangle into the item's slot of the UV block
   at +0x100. Keeps +4 of the first and the last item, sets the range vector at +0x50 to
   (1, (20 + r)^2, r^2) with r the float at +0xc of 803849c8 and clears +0x30 (x, y, z) and +0x40..+0x48.
   - The loop counter is int (cmpwi for k == 0 at 801a2260) tested against 3u (cmplwi at 801a22ac).
   - Arr<T, N> for the item pointers: item[k - 1] keeps k - 1 in the index and +0x24 in the load
     (801a2300..801a2324); a plain array folds the -1 into the displacement.
   - One reference for the UV coordinates (Arr<TileRect, 16>): one add, four byte stores (801a22d8..f4).
   - Handle passed on as the value of the u16 store, as in 800dd26c (clrlwi + unfolded shift at 801a228c).
   - Range vector through a pointer to a stack V3, x, z, y with the outer term declared first (FPR
     colours f3/f4 at 801a233c..801a2348); unset w copied by `x30 = V4(0, 0, 0)` (f31 at 801a2364).
   - .sdata2 (checked by hand): 0.0f r2-0x51b0, 1.0f r2-0x51ac, 20.0f r2-0x51a8.
   8019a8f8 divides the tile number by the column count and writes UV bounds. 80276ab4 uses the distinct colour block at +0x140. */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct TileRect { u8 x0, y0, x1, y1; };
struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 cx, f32 cy, f32 cz) { x = cx; y = cy; z = cz; }
};
struct Buf { char p0[0x100]; Arr<TileRect, 16> rects; };
struct Cell { Buf *buf; u16 x4; u16 slot; };
struct Bank {
    char p0[0x18];
    Cell *cells;
    char p1c[4];
    Cell *cell(u32 i) { return &cells[i]; }
};
struct Q {
    char p0[8];
    Bank *banks;
    Cell *decode(u32 h) { return banks[h >> 16].cell(h & 0xffff); }
};
struct Desc { char p0[0x14]; u16 key; };
struct G { char p0[0xc]; f32 xc; };
struct O {
    Q *q;
    int first, last;
    int xc;
    int index;
    char p14[0x1c - 0x14];
    u16 key[3];
    char p22[2];
    Arr<Cell *, 3> item;
    V4 corner;
    V3 size;
    char p4c[4];
    V3 falloff;
};

extern G D_803849c8;
extern "C" u32 fn_8019a390(Q *q, u32 key);
extern "C" void fn_8019a8f8(const Desc *d, u32 tile, TileRect *c);
extern "C" void fn_801a2208(O *o, int a, Q *q, const Desc *d);

void fn_801a2208(O *o, int a, Q *q, const Desc *d)
{
    int k;
    TileRect c;
    o->q = q;
    o->xc = -1;
    o->index = a;
    u16 key = d->key;
    c.x0 = 0;
    c.y0 = 0;
    c.x1 = 0xff;
    c.y1 = 0xff;
    for (k = 0; k < 3u; k++) {
        fn_8019a8f8(d, k == 0 ? 1 : 3, &c);
        o->item[k] = q->decode(o->key[k] = fn_8019a390(q, key));
        TileRect &dst = o->item[k]->buf->rects[o->item[k]->slot];
        dst.x0 = c.x0;
        dst.y0 = c.y0;
        dst.x1 = c.x1;
        dst.y1 = c.y1;
    }
    o->first = o->item[0]->x4;
    o->last = o->item[k - 1]->x4;
    f32 outer;
    f32 g = D_803849c8.xc;
    V3 range;
    V3 *v = &range;
    outer = 20.0f + g;
    v->x = 1.0f;
    v->z = g * g;
    v->y = outer * outer;
    o->falloff = *v;
    o->corner = V4(0.0f, 0.0f, 0.0f);
    o->size.x = 0.0f;
    o->size.y = 0.0f;
    o->size.z = 0.0f;
}

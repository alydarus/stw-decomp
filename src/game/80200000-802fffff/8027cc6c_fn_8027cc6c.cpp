/* fn_8027cc6c @ 8027cc6c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   Clean rewrite of the machine-tuned / opt_propagation-off match: no pragmas, no char ** arithmetic.
   Twin of 8020ec04 (same pool, handle and element types): stores the pool at +0x38, allocates a handle
     (8019a390), decodes it, passes &x100[idx] of the element's buffer to 8019a8f8 and keeps the element at +0x34.
   Grey call, accessors get()/at(): the entry's array pointer is read as tab + ((h >> 16)*0x20 + 0x18) with lwzx
     (8027cca0..8027cca8), as in 8020ec04.
   Grey call, Arr<T, N>: &x100[idx] ends with +0x100 on (buf + idx*4) in the same register (8027ccc8), as in
     8020ec04 and 8024d398.
   Extern as the binary shows (issue #14): 8019a390 (catalogue FUN_, not matched) takes the u16 key zero-extended;
     int as in 8020ec04. */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct Buf { char p0[0x100]; Arr<int, 16> x100; };
struct Em { Buf *buf; u16 x4; u16 idx; };
struct Blk { char p0[0x18]; Em *x18; char p1c[4]; Em *at(u32 k) { return &x18[k]; } };
struct Q { char p0[8]; Blk *x8; Em *get(u32 h) { return x8[h >> 16].at(h & 0xffff); } };
struct R { char p0[0x14]; u16 x14; };
struct O { char p0[0x34]; Em *x34; Q *x38; };

extern "C" u32 FUN_8019a390(Q *q, int key);
extern "C" void fn_8019a8f8(const R *t, int n, int *out);

extern "C" void fn_8027cc6c(O *o, Q *q, const R *r) {
    o->x38 = q;
    Em *e = q->get(FUN_8019a390(q, r->x14));
    fn_8019a8f8(r, 0, &e->buf->x100[e->idx]);
    o->x34 = e;
}

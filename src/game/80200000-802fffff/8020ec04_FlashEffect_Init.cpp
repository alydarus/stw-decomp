/* FlashEffect_Init @ 8020ec04  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   Clean rewrite of the opt_propagation-off match: no pragmas, no char ** arithmetic.
   Stores the pool, allocates a handle (8019a390), decodes it to the element (table entry h >> 16, element
     h & 0xffff of the entry's array at +0x18), passes &uv[idx] of the element's buffer to 8019a8f8, then clears
     unread_28 (x, y, z) and unread_38..unread_40.
   Unset read the original made: the DOL saves f31 (8020ec10) and stores it into unread_28.w (8020ec90) without ever
     writing it; `unread_28 = V4(0, 0, 0)` copies the temporary's unset w, as in 8024cb14 and 80240c34 (same V4).
   Grey call, Arr<T, N>: &uv[idx] is (buf + idx*4) then +0x100 in the same register (8020ec74..8020ec78), the
     8024d398 shape.
   Grey call, accessors get()/at(): the DOL reads the entry's array pointer as tab + ((h >> 16)*0x20 + 0x18) with
     lwzx (8020ec54..8020ec58); a plain member read puts the 0x18 in the displacement.
   Extern as the binary shows (issue #14): 8019a390 (catalogue FUN_, not matched) gets the u16 key zero-extended;
     declared with an int key as in the context drafts (a u16 parameter reschedules the prologue). */
/* texture: +0x14 of a SpriteSheet. */
/* ORIGINAL READS UNSET VALUE: f31 at 8020ec90: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Buf { char p0[0x100]; Arr<int, 16> uv; };
struct Em { Buf *buf; u16 x4; u16 idx; };
struct Blk { char p0[0x18]; Em *x18; char p1c[4]; Em *at(u32 k) { return &x18[k]; } };
struct Q { char p0[8]; Blk *x8; Em *get(u32 h) { return x8[h >> 16].at(h & 0xffff); } };
struct R { char p0[0x14]; u16 texture; };
struct O {
    Q *q;
    u16 x4;
    char p6[0x24 - 6];
    Em *sprite;
    V4 unread_28;
    f32 unread_38, unread_3c, unread_40;
};

extern "C" u32 SpriteStore_AllocSprite(Q *q, int key);
extern "C" void SpriteSheet_GetFrameRect(const R *t, int n, int *out);

extern "C" void FlashEffect_Init(O *o, Q *q, const R *r) {
    o->q = q;
    o->x4 = SpriteStore_AllocSprite(q, r->texture);
    o->sprite = q->get(o->x4);
    SpriteSheet_GetFrameRect(r, 0, &o->sprite->buf->uv[o->sprite->idx]);
    o->unread_28 = V4(0.0f, 0.0f, 0.0f);
    o->unread_38 = 0.0f;
    o->unread_3c = 0.0f;
    o->unread_40 = 0.0f;
}

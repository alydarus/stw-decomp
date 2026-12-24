/* VaporisedParticle_Init @ 8027cc6c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   Clean rewrite of the machine-tuned / opt_propagation-off match: no pragmas, no char ** arithmetic.
   Twin of 8020ec04 (same pool, handle and element types): stores the pool at +0x38, allocates a handle
     (8019a390), decodes it, passes &uv[idx] of the element's buffer to 8019a8f8 and keeps the element at +0x34.
   Grey call, accessors get()/at(): the entry's array pointer is read as tab + ((h >> 16)*0x20 + 0x18) with lwzx
     (8027cca0..8027cca8), as in 8020ec04.
   Grey call, Arr<T, N>: &uv[idx] ends with +0x100 on (buf + idx*4) in the same register (8027ccc8), as in
     8020ec04 and 8024d398.
   GC 8027cc80 zero-extends the key for 8019a390. The four output bytes match Rect8_8019a8f8. */
/* GC 8027cad8 reads the entry and host at +0x34/+0x38. 8019a390 takes the key at +0x14.
   8019a8f8 writes the glyph rectangle at buffer +0x100 (uv in 8027b080). */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct Rect8_8019a8f8 { u8 x0, y0, x1, y1; };
struct Buf { char p0[0x100]; Arr<Rect8_8019a8f8, 16> uv; };
struct Em { Buf *buf; u16 x4; u16 idx; };
struct Blk { char p0[0x18]; Em *x18; char p1c[4]; Em *at(u32 k) { return &x18[k]; } };
struct Q { char p0[8]; Blk *x8; Em *get(u32 h) { return x8[h >> 16].at(h & 0xffff); } };
struct R { char p0[0x14]; u16 key; };
struct Particle { char p0[0x34]; Em *entry; Q *host; };

extern "C" u32 SpriteStore_AllocSprite(Q *q, u32 key);
extern "C" void SpriteSheet_GetFrameRect(const R *t, u16 n, Rect8_8019a8f8 *out);

extern "C" void VaporisedParticle_Init(Particle *particle, Q *q, const R *r) {
    particle->host = q;
    Em *e = q->get(SpriteStore_AllocSprite(q, r->key));
    SpriteSheet_GetFrameRect(r, 0, &e->buf->uv[e->idx]);
    particle->entry = e;
}

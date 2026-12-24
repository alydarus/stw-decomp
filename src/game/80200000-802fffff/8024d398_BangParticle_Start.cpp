/* BangParticle_Start @ 8024d398  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Clean rewrite of the opt_propagation-off match: no pragmas.
   Xbox partner 0x45030 (called 32 times from 0x45730 = GC 8024cb14): copies the position, passes &x100[idx] to the
     handle setup (0x16d1d0, GC 8019a8f8) with Rng_range(seed, 0, 3), stores the V3, clears the word at +0xc of the
     slot, stores Rng_range(seed, 0, 0xff) at x180[idx] and copies the colour byte by byte to base + idx*4 + 0x140.
   Externs as the binary shows (issue #14): Rng_range(int *, int, int): 0x80206140 passes r3..r5 to 0x8007c218,
     which updates the seed word at 0(r3); SpriteSheet_GetFrameRect gets the Rng_range result unextended (no clrlwi), so int.
   Grey call, Arr<T, N>: &x100[idx] is (buf + idx*4) then +0x100 in the same register (8024d40c..8024d418); the same
     template closes 8024d0d8, 8017bdf8 and 801c5274.
   Grey call, w(): the word at +0xc is stored as buf + (idx*16 + 0xc) (8024d464..8024d468); 8024d0d8 reads the same
     word of pos[idx] through an accessor, and a plain member store puts the 0xc in the displacement.
   Grey call, byte view of the colour: the DOL keeps buf + idx*4 and writes 0x140..0x143 from it (8024d49c..8024d4ac),
     as the Xbox copies byte by byte; the clean sibling 8024d7a4 ends with the same sequence. */
/* Item of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c).
   uv: the rectangles 8019a8f8 writes (80249b30). random_byte: a random byte for each sprite. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct V3 { f32 x, y, z; };
struct V4 { V3 p; u32 w; };
struct C4 { u8 r, g, b, a; };
struct Buf { V4 pos[16]; Arr<int, 16> uv; C4 col[16]; u8 random_byte[16]; };
struct Em {
    Buf *buf;
    u16 x4;
    u16 idx;
    u32 &w() { return buf->pos[idx].w; }
};
struct O { V3 p; SpriteRef sprite; };

extern "C" int sda_m6630;
extern "C" int Rng_range(int *seed, int lo, int hi);
extern "C" void SpriteSheet_GetFrameRect(void *t, int n, int *out);

extern "C" void BangParticle_Start(O *o, const V3 *v, const V3 *p, const C4 *c, void *q) {
    SPRITE_REF_RESET_LIVE(o->sprite);
    Em *e = SPRITE_REF_GET_LIVE(Em, o->sprite);
    o->p = *p;
    SpriteSheet_GetFrameRect(q, Rng_range(&sda_m6630, 0, 3), &e->buf->uv[e->idx]);
    e->buf->pos[e->idx].p = *v;
    e->w() = 0;
    e->buf->random_byte[e->idx] = Rng_range(&sda_m6630, 0, 0xff);
    u8 *d = (u8 *)e->buf + e->idx * 4;
    d[0x140] = c->r;
    d[0x141] = c->g;
    d[0x142] = c->b;
    d[0x143] = c->a;
}

// LadonDecayParticle_Start @ 8027e064  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the machine-tuned catalogued source: local colour initialisers instead of
// extern sda2 colour structs, the approved rndi from include/game/inl_shared.h, named buffer fields, no
// `((u32 *)pos)[idx * 4 + 3]` / `(Col *)buf + idx` arithmetic.
// Spawns a smoke puff: random shade, spin and life, links the handle, copies position/velocity, random packed
// size and a shaded colour.
// Evidence: the two colours are 4-byte .sdata2 words copied to the stack (lwz/stw) = local aggregate
// initialisers {0x50,0x32,0x1e,0x80} and {0,0,0,0x80}; 0x40000000 is loaded from .sdata2 (lwz), so the flag
// stays the catalogued extern constant sda2_m2c84. Size store addi idx*16+0xc + stwx = accessor (ref fold);
// colour add buf+idx*4 + stb 0x140.. = Arr<C4,16> + one reference.
/* Rng_range passes the state and two bounds to 8007c218. GC 8027e35c..384 indexes sixteen four-byte colours after the 0x140-byte prefix. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/sprite_ref.h"

template <class T, int N> struct Arr { T a[N]; T &operator[](unsigned int i) { return a[i]; } };
struct V3 { f32 x, y, z; };
struct C4 { u8 r, g, b, a; };
struct Slot {
    V3 p;
    u32 size;
};
struct PBuf {
    Slot pos[16];
    u8 rects[16][4];
    Arr<C4, 16> col;
    u8 tint[16];
    u32 &packed_size(int i) { return pos[i].size; }
};
struct Handle { PBuf *buf; u16 x4; u16 idx; };
struct Smoke { int life; f32 spin; f32 shade; V3 vel; SpriteRef handle; };

extern const u32 sda2_m2c84 = 0x40000000;
extern int sda_m6630;
extern "C" {
int Rng_range(void *rng, int lo, int hi);
f32 Rng_float(void *rng);
void PageTable_AddUse(void *list, void *h);
}

extern "C" void LadonDecayParticle_Start(Smoke *s, const V3 *pos, const V3 *vel, char *owner)
{
    Handle *h = SPRITE_REF_GET(Handle, s->handle);
    s->shade = (f32)Rng_range(&sda_m6630, 0, 0xff);
    h->buf->tint[h->idx] = (int)s->shade;
    s->spin = Rng_float(&sda_m6630);
    if (rndi(s->shade) & 1) s->spin = -s->spin;
    s->life = rndi(60.0f * Rng_float(&sda_m6630)) + 0x3c;
    SPRITE_REF_SET_USED_FROM(s->handle, sda2_m2c84);
    PageTable_AddUse(owner + 0xc, SPRITE_REF_GET(void, s->handle));
    s->vel.x = vel->x;
    s->vel.y = vel->y;
    s->vel.z = vel->z;
    {
        Slot *q = &h->buf->pos[h->idx];
        q->p.x = pos->x;
        q->p.y = pos->y;
        q->p.z = pos->z;
    }
    {
        u32 r = Rng_range(&sda_m6630, 0x14, 0x28);
        h->buf->packed_size(h->idx) = r | r << 16;
    }
    {
        C4 base = {0x50, 0x32, 0x1e, 0x80};
        f32 f = Rng_float(&sda_m6630);
        C4 k = {0, 0, 0, 0x80};
        k.r = rndi(f * (int)base.r);
        k.g = rndi(f * (int)base.g);
        k.b = rndi(f * (int)base.b);
        {
            C4 &d = h->buf->col[h->idx];
            d.r = k.r;
            d.g = k.g;
            d.b = k.b;
            d.a = k.a;
        }
    }
}

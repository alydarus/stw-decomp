/* 802492a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802492a8__FP8ParticleRC2V3sP4SlotUcf; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Particle of the effect 80193aec calls "gassed" (type 10, returned by 80249a70).
   Slot is the sprite handle: block, page and slot. 802495e8 fills the particle. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z, q;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    V3 operator+(const V3 &b) const { return V3(x + b.x, y + b.y, z + b.z); }
    void operator+=(const V3 &v) { x += v.x; y += v.y; z += v.z; }
};
struct C4 { u8 r, g, b, a; };
struct VBlk { V3 pos[16]; C4 col[16]; C4 shade[16]; u8 rnd[16]; };
struct Slot { VBlk *block; u16 page; u16 slot; };
struct VCol { u8 pad[0x140]; u8 r, g, b, a; };
inline void Set(VCol *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
struct Particle {
    s16 life;
    s16 fadeIn;
    s16 fadeOut;
    u8 r, g, b, a;
    s16 size;
    s8 spin;
    char pad_d[3];
    f32 spinDecay;
    f32 sizeDecay;
    V3 vel;
};
extern f32 sda_m7bc0;
extern f32 sda_m7bbc;

/* 802492a8: advance one billboard particle: drift + fade in/out, write its vertex; returns still alive */
bool fn_802492a8(Particle *p, const V3 &dir, s16 total, Slot *s, u8 update, f32 dt)
{
    union { u32 i; f32 f; } sz;
    f32 t = (f32)p->life / (f32)total;
    V3 *pos = &s->block->pos[s->slot];
    *pos += (dir * sda_m7bc0 + dir * sda_m7bbc * t + p->vel) * dt;
    if (update && --p->life > 0) {
        int a;
        if (total - p->life <= p->fadeIn) {
            a = (u8)((f32)p->a / (f32)p->fadeIn * (f32)(total - p->life));
        } else if (p->life <= p->fadeOut) {
            a = (u8)((f32)p->life * ((f32)p->a / (f32)p->fadeOut));
        } else {
            a = p->a;
        }
        {
            Set((VCol *)((u8 *)s->block + s->slot * 4), p->r, p->g, p->b, a);
        }
        sz.i = p->size | (p->size << 16);
        ((f32 *)s->block)[s->slot * 4 + 3] = sz.f;
        p->size = (s16)((f32)p->size * p->sizeDecay);
        s->block->rnd[s->slot] = p->spin;
        p->spin = (s8)((f32)p->spin * p->spinDecay);
        {
            V3 nv = p->vel * p->vel.q;
            p->vel.x = nv.x;
            p->vel.y = nv.y;
            p->vel.z = nv.z;
        }
    }
    return p->life != 0;
}

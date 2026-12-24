/* DirtPlumeEffect_UpdateParticles @ 80244830  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and corrected by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Xbox 0x391b0 constructs xyz with 0x1ad190, scales with 0x1ad7a0, adds with 0x1ad260, subtracts with
   0x1ad760 and assigns with 0x1ad6f0 (four lanes copied and returned by value). GC 0x80244a38/0x80244a74
   store the unwritten f28. At 0x393e2 Xbox reloads the packed word as float; 0x392e4 sign-extends the low half.
   GC 0x802448c4 pairs i with i+8. Xbox 0x39404/0x39423/0x3942a compute the same colour access for
   input and output handles. GC 0x80244b10/0x80244b34/0x80244b3c apply the +0x143 displacement.
   GC 0x80243cc8 sets the object stride to 0x2c0. 0x80244f20..0x80244f28 constructs eight particles of
   0x20 bytes, and 0x802446ac..0x802446bc fills the sixteen handles. Arguments follow Xbox 0x391b0. */
/* ORIGINAL READS UNSET VALUE: f28 at 80244a38: nothing in the function sets it before the read (a fourth component left out). */
/* Item of the "dirt plume" effect (type 0x18 in 80193aec; the files are dirt_plume_*.dat, 80243b78).
   count and live: set when the plume starts; live drops with each particle that ends. tab: the quad handles of 80244524.
   directions: each is scaled by the growth of the quad and added to its position. */
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 &operator+=(const V3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
};
struct V4 : V3 {
    f32 w;
    V4(f32 a, f32 b, f32 c) : V3(a, b, c) {}
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
};
struct Vtx { V3 pos; union { u32 i; f32 f; } w; };

struct Mesh { Vtx v[16]; char p100[0x40]; GXColor col[16]; u8 x180[16]; };
struct E {
    Mesh *base;
    char p4[2];
    u16 h;
    GXColor &colour() const {
        GXColor *colours = base->col;
        return colours[h];
    }
};
struct O { V4 v; s16 h10; s16 h12; char p14; u8 b15; char p16[2]; f32 x18; f32 x1c; };
struct O_80244830 {
    char p0[8];
    u32 count;
    u32 live;
    char p10[4];
    O p[8];
    E *tab[16];
    char p154[0x180 - 0x154];
    V4 *directions;
    char p184[0x2c0 - 0x184];
};

extern "C" {
extern f32 sda_m7524;
int DirtPlumeParticle_StepSize(O *p);
void DirtPlumeParticle_FadeAlpha(O *p, u8 *out, f32 f);
}

extern "C" u8 DirtPlumeEffect_UpdateParticles(O_80244830 *o, f32 f, f32 t, u8 flag) {
    E *s;
    E *d;
    O *p;
    V4 acc(0.0f, 0.0f, 0.0f);
    int left = o->live;
    int i;
    for (i = 0; i < o->count && left != 0; i++) {
        s = o->tab[i];
        Vtx *v = &s->base->v[s->h];
        if (v->w.i != 0xffffffff) {
            O *particles = o->p;
            p = particles + i;
            int j = i + 8;
            d = o->tab[j];
            left--;
            if (p->h10 <= p->h12 >> 1) {
                v->pos += p->v;
                d->base->v[d->h].pos = s->base->v[s->h].pos;
            }
            if (flag) {
                if (--p->h10 > 0) {
                    bool late = p->h10 <= p->h12 >> 1;
                    int r = DirtPlumeParticle_StepSize(p);
                    f32 k = 0.005f * (s16)r;
                    if (!late) {
                        acc += o->directions[i] * k;
                        s->base->v[s->h].pos += acc;
                        p->v = V4(0.0f, 0.0f, 0.0f);
                    } else {
                        p->v = p->v - V4(0.0f, 9.821f * sda_m7524, 0.0f);
                    }
                    d->base->v[d->h].pos = s->base->v[s->h].pos;
                    {
                        s16 n = r + (s->base->v[s->h].w.i >> 16);
                        union { u32 i; f32 f; } c;
                        c.i = (u32)n | ((u32)n << 16);
                        s->base->v[s->h].w.f = c.f;
                        d->base->v[d->h].w.f = c.f;
                    }
                    DirtPlumeParticle_FadeAlpha(p, &s->colour().a, f);
                    d->colour().a = s->colour().a;
                } else {
                    s->base->v[s->h].w.i = 0xffffffff;
                    d->base->v[d->h].w.i = 0xffffffff;
                    o->live--;
                }
            }
        }
    }
    if (o->live != 0) return 1;
    return 0;
}

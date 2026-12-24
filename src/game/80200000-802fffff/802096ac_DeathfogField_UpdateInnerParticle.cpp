/* DeathfogField_UpdateInnerParticle @ 802096ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra) */
/* GC 8019a77c forwards r4 and 8019a7d0 reads handle+4, as does Xbox 0x16c9e0; GC 80209f44/80209f48 read the particle fields at +0x10/+0x14. */
/* Xbox pair 0x1634f0 stores the packed integer at 0x163625 and reloads it as float at 0x16362c; GC 8020981c/80209828 uses the same stack slot. */
/* Xbox 0x163517 indexes the handle table and 0x16352c forms the particle address; GC 802096ec..802096fc uses independent strides of 0x20 and 4. */
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"

#include "include/game/inl_shared.h"
/* Xbox 0x16367d forms the byte address from the buffer, index and field offset before the arithmetic. GC 80209eec bounds the 120 particles and 8019a2c8 bounds the 16 slots. */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator+(const V4 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
};
union W { f32 f; u32 i; };

struct Vtx { V3 pos; W w; };
struct Buf { Vtx v[16]; char p100[0x40]; GXColor c[16]; u8 angle[16]; };
struct M {
    Buf *buf; u16 x4; u16 slot;
    u8 *byte() const { u8 *bytes = buf->angle; return bytes + slot; }
};
struct Q { f32 angle, x4, radius, xc, x10, x14; GXColor colour; u8 alpha; char p1d[3]; };
extern "C" int DeathfogParticle_StepFrame(Q *p);
extern "C" void PageTable_RemoveUse(char *p, M *m);


struct T {
    u8 stopping; char p1[3]; f32 time_left; char p8[4]; f32 strength; V3 centre; char p1c[4]; char *sprites;
    char p24[0x204 - 0x24]; Q inner[120]; M *inner_sprite[120]; char p12e4[0x1304 - 0x12e4]; f32 *sine_table;
    f32 sin(f32 a) {
        u8 n = (int)(255.0f * (0.5f * (0.31830987f * a)));
        return sine_table[n];
    }
    void rotY(f32 a, V4 *v) {
        u8 n = (int)(255.0f * (0.5f * (0.31830987f * a)));
        f32 c = sine_table[(u8)(n + 0x40)];
        f32 s = sine_table[n];
        f32 x = v->x;
        v->x = x * c + v->z * s;
        v->z = x * -s + v->z * c;
    }
};

extern "C" void DeathfogField_UpdateInnerParticle(T *t, unsigned int i, f32 dt)
{
    Q *p;
    M *m = t->inner_sprite[i];
    Q *parts = t->inner;
    p = parts + i;
    f32 radius = p->radius;
    f32 d = 6.0f;
    f32 a = 1.0f;
    f32 k, s, v;
    if (t->stopping) {
        a = t->time_left / 3.0f;
        d = 6.0f * (0.5f * (1.0f - a) + 1.0f);
    }
    k = 1.0f - radius / d;
    s = t->strength * (9.8f * k) + 0.2f;
    if (t->stopping) s = -s;
    v = radius - s * dt;
    if (v < 0.125f) {
        u32 n;
        v = 0.125f;
        n = 16;
        if (t->stopping) n = rnd(16.0f * a);
        if (n == 0) {
            Vtx *e = &m->buf->v[m->slot];
            if (e->w.i != 0xffffffff) {
                e->w.i = -1;
                PageTable_RemoveUse(t->sprites + 0xc, m);
            }
        } else {
            n |= (n >> 2) << 16;
            f32 &w = m->buf->v[m->slot].w.f;
            w = *(f32 *)&n;
        }
    }
    p->radius = v;
    f32 ang = p->angle;
    f32 spin = 0.59061944f * k + 0.012566372f;
    if (t->stopping == 0) p->angle = ang + spin;
    *m->byte() += DeathfogParticle_StepFrame(p);
    V4 r;
    r = V4(0.0f, 0.0f, p->radius);
    t->rotY(p->angle, &r);
    r.y -= t->sin(3.14159274f * k);
    GXColor c = p->colour;
    f32 f = 1.0f - k * k;
    GXColor *cols = m->buf->c;
    GXColor &o = cols[m->slot];
    o.r = rnd(c.r * f);
    o.g = rnd(c.g * f);
    o.b = rnd(c.b * f);
    o.a = (u8)rnd(k * (p->alpha - 8)) + 8;
    m->buf->v[m->slot].pos = t->centre + r;
    if (t->stopping) {
        o.a = rnd(o.a * a);
    }
}

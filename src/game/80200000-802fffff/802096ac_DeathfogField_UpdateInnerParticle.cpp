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
struct Buf { Vtx v[16]; char p100[0x40]; GXColor c[16]; u8 x180[16]; };
struct M {
    Buf *x0; u16 x4; u16 x6;
    u8 *byte() const { u8 *bytes = x0->x180; return bytes + x6; }
};
struct Q { f32 x0, x4, x8, xc, x10, x14; GXColor x18; u8 x1c; char p1d[3]; };
extern "C" int DeathfogParticle_StepFrame(Q *p);
extern "C" void PageTable_RemoveUse(char *p, M *m);


struct T {
    u8 x0; char p1[3]; f32 x4; char p8[4]; f32 xc; V3 x10; char p1c[4]; char *x20;
    char p24[0x204 - 0x24]; Q x204[120]; M *x1104[120]; char p12e4[0x1304 - 0x12e4]; f32 *x1304;
    f32 sin(f32 a) {
        u8 n = (int)(255.0f * (0.5f * (0.31830987f * a)));
        return x1304[n];
    }
    void rotY(f32 a, V4 *v) {
        u8 n = (int)(255.0f * (0.5f * (0.31830987f * a)));
        f32 c = x1304[(u8)(n + 0x40)];
        f32 s = x1304[n];
        f32 x = v->x;
        v->x = x * c + v->z * s;
        v->z = x * -s + v->z * c;
    }
};

extern "C" void DeathfogField_UpdateInnerParticle(T *t, unsigned int i, f32 dt)
{
    Q *p;
    M *m = t->x1104[i];
    Q *parts = t->x204;
    p = parts + i;
    f32 x8 = p->x8;
    f32 d = 6.0f;
    f32 a = 1.0f;
    f32 k, s, v;
    if (t->x0) {
        a = t->x4 / 3.0f;
        d = 6.0f * (0.5f * (1.0f - a) + 1.0f);
    }
    k = 1.0f - x8 / d;
    s = t->xc * (9.8f * k) + 0.2f;
    if (t->x0) s = -s;
    v = x8 - s * dt;
    if (v < 0.125f) {
        u32 n;
        v = 0.125f;
        n = 16;
        if (t->x0) n = rnd(16.0f * a);
        if (n == 0) {
            Vtx *e = &m->x0->v[m->x6];
            if (e->w.i != 0xffffffff) {
                e->w.i = -1;
                PageTable_RemoveUse(t->x20 + 0xc, m);
            }
        } else {
            n |= (n >> 2) << 16;
            f32 &w = m->x0->v[m->x6].w.f;
            w = *(f32 *)&n;
        }
    }
    p->x8 = v;
    f32 ang = p->x0;
    f32 spin = 0.59061944f * k + 0.012566372f;
    if (t->x0 == 0) p->x0 = ang + spin;
    *m->byte() += DeathfogParticle_StepFrame(p);
    V4 r;
    r = V4(0.0f, 0.0f, p->x8);
    t->rotY(p->x0, &r);
    r.y -= t->sin(3.14159274f * k);
    GXColor c = p->x18;
    f32 f = 1.0f - k * k;
    GXColor *cols = m->x0->c;
    GXColor &o = cols[m->x6];
    o.r = rnd(c.r * f);
    o.g = rnd(c.g * f);
    o.b = rnd(c.b * f);
    o.a = (u8)rnd(k * (p->x1c - 8)) + 8;
    m->x0->v[m->x6].pos = t->x10 + r;
    if (t->x0) {
        o.a = rnd(o.a * a);
    }
}

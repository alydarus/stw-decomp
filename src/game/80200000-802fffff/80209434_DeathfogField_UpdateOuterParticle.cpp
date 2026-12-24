/* DeathfogField_UpdateOuterParticle @ 80209434  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and corrected by GPT-6.2 Astra)
   Xbox 0x163100 calls the three-float constructor at 0x1631f3, the X/Y rotations at 0x16320f/0x16321d
   and vector addition at 0x16323d. Only xyz are used. GC 0x8020944c/0x80209478 and 0x802095f0/0x80209638
   form the indexed particle and colour addresses before applying the member displacement.
   GC 0x80209eec bounds the particle slots at 120. The handle builder stores indices below 16
   (0x8019a2bc..0x8019a2c8). 0x80209080..0x802090a8 writes RGBA at +0x140 and the byte at +0x180.
   PageTable_RemoveUse takes the handle as its second argument: it forwards r4 at 0x8019a77c and 0x8019a7d0 reads the key at handle +4 (Xbox 0x3c7c4 pushes the handle for the call). */
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator+(const V4 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
};

struct Vtx { V3 pos; u32 xc; };
struct Buf { Vtx v[16]; char p100[0x40]; GXColor c[16]; u8 x180[16]; };
struct M { Buf *buf; u16 x4; u16 slot; };
struct Q { f32 angle, tilt, radius, wait, x10, x14; GXColor colour; u8 alpha; char p1d[3]; };    /* as in 802096ac */
struct O;
extern "C" void DeathfogField_ResetParticle(O *o, M *m, Q *q, int n, u8 flag);
extern "C" void PageTable_RemoveUse(char *p, M *m);

struct O {
    u8 stopping; char p1[3]; f32 time_left; char p8[4]; f32 speed; V3 centre; char p1c[4]; char *sprites;
    char p24[0x204 - 0x24]; Q particle[120]; M *sprite[120]; char p12e4[0x1304 - 0x12e4]; f32 *sine_table;
    void rotX(f32 a, V4 *v) {
        u8 n = (int)(255.0f * (0.5f * (0.31830987f * a)));
        f32 c = sine_table[(u8)(n + 0x40)];
        f32 s = sine_table[n];
        f32 y = v->y;
        v->y = y * c - v->z * s;
        v->z = y * s + v->z * c;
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

extern "C" void DeathfogField_UpdateOuterParticle(O *t, unsigned int i, f32 dt)
{
    M *m = t->sprite[i];
    Q *parts = t->particle;
    Q &p = parts[i];
    f32 k = 1.0f - p.radius / 10.0f;
    f32 s = t->speed * (58.0f * k) + 2.0f;
    f32 v;
    if (t->stopping) s = -s;
    v = p.radius - s * dt;
    if (v <= 0.0f) {
        if (t->stopping == 0) {
            DeathfogField_ResetParticle(t, m, &p, i, 1);
        } else {
            Vtx *e = &m->buf->v[m->slot];
            if (e->xc != 0xffffffff) {
                e->xc = -1;
                PageTable_RemoveUse(t->sprites + 0xc, m);
            }
        }
    } else {
        p.radius = v;
        V4 r(0.0f, 0.0f, v);
        t->rotX(p.tilt, &r);
        t->rotY(p.angle, &r);
        m->buf->v[m->slot].pos = t->centre + r;
        GXColor *cols = m->buf->c;
        GXColor &c = cols[m->slot];
        c.a = (u8)rnd(k * (p.alpha - 8)) + 8;
        if (t->stopping) {
            c.a = rnd(128.0f * (t->time_left / 3.0f));
        }
    }
}

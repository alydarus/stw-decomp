/* 80215548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_UpdateBlastRing */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

typedef unsigned char u8;
struct M44 {
    float m[16];
    M44() {}
    M44(int) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
struct V4 { float x, y, z, w; };
struct C4 { u8 r, g, b, a; };
struct T { char p0[0x40]; V4 pos; char p50[0x104 - 0x50]; C4 ring_colour; char x108[4]; M44 ring_matrix; u8 blast_ring_on; char p14d[3]; float ring_time; };
extern "C" void *sda_m7538;
extern "C" void Grid_PutPointOnGround(void *, V4 *, V4 *);
static inline int rnd(float v) {
    if (v >= 0.0f) return (int)(v + 0.5f);
    return (int)(v - 0.5f);
}
extern "C" u8 MedusaBeamEffect_UpdateBlastRing(T *t, float dt) {
    if (t->blast_ring_on) {
        t->ring_time -= dt;
        if (t->ring_time <= 0.0f) {
            t->ring_time = 0.0f;
            t->blast_ring_on = 0;
        } else {
            float a = t->ring_time / 0.2f;
            float s = 10.0f * (1.0f - a);
            M44 m = ((const M44 &)IdentityMatrix());
            V4 p;
            V4 q;
            u8 al;
            m.m[0] = s;
            m.m[5] = 1.0f;
            m.m[10] = s;
            m.m[15] = 1.0f;
            m.m[12] = 0.0f;
            m.m[8] = 0.0f;
            m.m[4] = 0.0f;
            m.m[13] = 0.0f;
            m.m[9] = 0.0f;
            m.m[1] = 0.0f;
            m.m[14] = 0.0f;
            m.m[6] = 0.0f;
            m.m[2] = 0.0f;
            m.m[11] = 0.0f;
            m.m[7] = 0.0f;
            m.m[3] = 0.0f;
            p = t->pos;
            p.y += 1.0f;
            Grid_PutPointOnGround(sda_m7538, &p, &q);
            p.y += 1.0f;
            if (a <= 0.25f) al = rnd(128.0f * (t->ring_time / 0.05f));
            else al = 0x80;
            C4 c = { 0x80, 0x80, 0x80, 0 };
            c.a = al;
            C4 c2 = c;
            t->ring_colour.r = c2.r;
            t->ring_colour.g = c2.g;
            t->ring_colour.b = c2.b;
            t->ring_colour.a = c2.a;
            m.m[3] += p.x;
            m.m[7] += p.y;
            m.m[11] += p.z;
            t->ring_matrix = m;
        }
    }
    return t->blast_ring_on;
}

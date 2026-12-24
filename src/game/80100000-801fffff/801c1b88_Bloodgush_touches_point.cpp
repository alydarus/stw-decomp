/* 801c1b88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bloodgush_touches_point; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0bc8 counts live particles at +0x9ac and marks unused slots with -1. This test adds the upper size halfword times 0.01 to the radius.
 * GC 801c1cb8/801c1cc0 store the float and read its bits as an integer for classification. */
//CPP
#include "match/ctx.h"


// Is the point p within rad of one of the n sprites of the effect?
// pos() is the helper of 801c0bc8 (exact, update of the same 64-particle effect), which uses it twice, with the same local:
// there as here 'return &...' without the local gives other registers (801c0bc8: 17 of 961 words, here 13 of 128).
typedef unsigned char u8;
typedef float f32;
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    float len() const { return My_sqrtf(x * x + y * y + z * z); }
};
struct V3 {
    float x, y, z;
    V4 operator-(const V3 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct En { V3 v; u32 packedSize; };
struct Buf { En p[16]; };
struct H { Buf *block; u16 page; u16 slot; };
static inline En *pos(H *h) { En *p; p = &h->block->p[h->slot]; return p; }
struct O { char p[0xa8]; H *quads[64]; char p1a8[0x9ac - 0x1a8]; int liveCount; };
static inline u8 eq3(const En *a, V3 *b) {
    u8 r = 0;
    if (a->v.x == b->x && a->v.y == b->y && a->v.z == b->z) r = 1;
    return r;
}

extern "C" u8 Bloodgush_touches_point(O *o, V3 *p, float radius);
u8 Bloodgush_touches_point(O *o, V3 *p, float radius) {
    En *e;
    int n = o->liveCount;
    u32 i = 0;
    while (i < 0x40 && n != 0) {
        e = pos(o->quads[i]);
        if (e->packedSize != 0xffffffff) {
            float d = 0.0f;
            n--;
            if (!eq3(e, p)) {
                d = (e->v - *p).len();
            }
            {
                float t = 0.01f * (float)(e->packedSize >> 16);
                if (d < radius + t) return 1;
            }
        }
        i++;
    }
    return 0;
}

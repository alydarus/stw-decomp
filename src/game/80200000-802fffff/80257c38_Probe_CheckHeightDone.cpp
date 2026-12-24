/* 80257c38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_CheckHeightDone */
//CPP
#include "match/ctx.h"

// While both flags are set, tests the point p + direction * length (y from x48, moved by x4 or x8) against the body's
// shape; a miss that lasted until x5c ends the state and copies the six values to the owner.
// ORIGINAL READS UNSET VALUE: the three-value constructor leaves w unset, and s.w is stored from the never-written f8
// (DOL 0x80257c94 stfs f8, 0x24(r1); fix for PC port). Names are descriptive guesses, x.. names are offsets.
typedef unsigned char u8;
struct V3 { float x, y, z; };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
// k by reference: the DOL loads a.z (0x80257c64) before k (0x80257c68); by value the two loads change places
inline V4 operator*(const V3 &a, const float &k) { return V4(a.x * k, a.y * k, a.z * k); }
struct Body { char p0[0x60]; void *x60; };
struct Owner { char p0[0x20]; Body *body; char p24[0x40 - 0x24]; V3 x40; V3 x4c; };
struct O {
    float x0, x4, x8;
    char pc[0x14 - 0xc];
    float x14;
    char p18[0x30 - 0x18];
    Owner *owner;
    V3 x34;
    float x40, x44, x48;
    u8 a0 : 1, a1 : 1, a2 : 6;
    u8 d0 : 1, d1 : 7;
    char p4e[2];
    float x50, x54, x58, x5c;
};
extern "C" u8 CameraProbe_TraceHits(void *, const V4 *, V4 *);
extern "C" void Probe_CheckHeightDone(O *o, const V4 *p, const V4 *unused) {
    if (!o->a0 || !o->a1) return;
    V4 s = o->x34 * o->x44 + *p;
    s.y = o->x48 + p->y;
    if (o->x54 > 0.0f) s.y -= o->x8;
    else if (o->x54 < 0.0f) s.y += o->x4;
    if (!CameraProbe_TraceHits(o->owner->body->x60, p, &s)) {
        if (o->x0 >= o->x5c) {
            o->a0 = o->a1 = 0;
            o->x54 = 0.0f;
            o->x50 = 0.0f;
            o->x58 = 0.0f;
            o->x5c = 0.0f;
            Owner *b = o->owner;
            b->x40.x = o->x34.x;
            b->x40.y = o->x34.y;
            b->x40.z = o->x34.z;
            b->x4c.x = o->x40;
            b->x4c.y = o->x44;
            b->x4c.z = o->x48;
            o->d0 = 0;
        }
    } else {
        o->x5c = o->x0 + o->x14;
    }
}

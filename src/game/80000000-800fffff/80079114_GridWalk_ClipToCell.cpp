/* GridWalk_ClipToCell @ 80079114  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; review: GPT-6.1 Sol) */
/* Xbox partner 0xe4760, tier C, used for the clipping shape.
   Member spelling supported by a tier-C Xbox pairing (__thiscall); original C++ class identity unproved. x20/x24 are unsigned (the int-to-float conversions use the unsigned 2^52 bias).
   ORIGINAL READS UNSET VALUES: the 3-float constructor leaves .w unset and the copies take all four floats, so the clipped start
   point copies the unset .w of its temporary (DOL lfs 0xc(r3) after only x/y/z were stored) and o1->w receives the unset .w of
   the difference (DOL stfs f1 on the clipped path, with no preceding definition on that path). */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
};

struct GridWalk {
    char pad0[0x20];
    u32 x20;
    u32 x24;
    void ClipToCell(const V4 *p, const V4 *d, V4 *o0, V4 *o1);
};

void GridWalk::ClipToCell(const V4 *p, const V4 *d, V4 *o0, V4 *o1) {
    f32 x0 = (f32)(x20 * 16) - 320.0f;
    f32 z0 = (f32)(x24 * 16) - 320.0f;
    f32 x1 = (f32)((x20 + 1) * 16) - 320.0f;
    f32 z1 = (f32)((x24 + 1) * 16) - 320.0f;
    f32 tx0 = d->x ? (x0 - p->x) / d->x : -1.0f;
    f32 tx1 = d->x ? (x1 - p->x) / d->x : -1.0f;
    f32 tz0 = d->z ? (z0 - p->z) / d->z : -1.0f;
    f32 tz1 = d->z ? (z1 - p->z) / d->z : -1.0f;
    f32 inx = d->x > 0.0f ? tx0 : tx1;
    f32 outx = d->x > 0.0f ? tx1 : tx0;
    f32 in = d->z > 0.0f ? (tz0 > inx ? tz0 : inx) : (tz1 > inx ? tz1 : inx);
    f32 out = d->z > 0.0f ? (tz1 < outx ? tz1 : outx) : (tz0 < outx ? tz0 : outx);

    if (in <= 0.0f && out >= 1.0f) {
        *o0 = *p;
        *o1 = *d;
        return;
    }
    V4 a = in <= 0.0f ? *p : *p + *d * in;
    V4 b = out >= 1.0f ? *p + *d : *p + *d * out;
    *o0 = a;
    *o1 = b - a;
}

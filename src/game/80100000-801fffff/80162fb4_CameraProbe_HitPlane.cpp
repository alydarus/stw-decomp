/* CameraProbe_HitPlane @ 80162fb4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Xbox 2731c/2733b passes the body radius by value to the plane test at 26ce0 (call at 27346).
 * GC 80163050 loads the radius before testing the denominator and 80163070 uses it in the distance.
 * 80163650 receives a hidden result pointer and only writes xyz on both return paths. Its first result.w is read at 80163048
 * and its second at 80163130. On a hit, 801630dc also writes the locally unset f31 to out.w.
 * The plane test uses a three-component direction, and adds a scaled direction to the start point. */
/* ORIGINAL READS UNSET VALUE: f31 at 801630dc: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

struct Direction {
    f32 x, y, z;
    Direction(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    Direction operator*(f32 scale) const { return Direction(x * scale, y * scale, z * scale); }
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 operator+(const Direction &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    Direction operator-(const V4 &v) const { return Direction(x - v.x, y - v.y, z - v.z); }
};

struct Plane {
    f32 x, y, z, d;
    template<class V> f32 dot(const V &v) const { return x * v.x + y * v.y + z * v.z; }
};

struct Body {
    char p0[0x18];
    f32 radius;
};

extern "C" V4 CameraProbe_MoveOneUnit(Body *, const V4 *, const V4 *, u8);

static inline u8 cross(const Plane *pl, const V4 *from, const Direction &dir, f32 radius, V4 *out)
{
    f32 den = pl->dot(dir);
    if (den >= 0.0f)
        return 0;
    f32 dist = pl->dot(*from) - (radius + pl->d);
    if (dist < 0.0f)
        return 0;
    f32 t = -dist / den;
    if (t < 0.0f || t > 1.0f)
        return 0;
    *out = *from + dir * t;
    return 1;
}

extern "C" bool CameraProbe_HitPlane(Body *b, const V4 *from, const V4 *arg, const Plane *pl, V4 *out)
{
    V4 to = CameraProbe_MoveOneUnit(b, arg, from, 1);
    bool hit = true;
    Direction dir = to - *from;
    if (!cross(pl, from, dir, b->radius, out)) {
        *out = to;
        hit = false;
    }
    *out = CameraProbe_MoveOneUnit(b, out, from, 0);
    return hit;
}

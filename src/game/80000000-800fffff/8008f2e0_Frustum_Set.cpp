/* Frustum_Set @ 8008f2e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* GC 8008f3d8, 8008f5e4 and 8008f720 fuse x*x into y*y, then add a separate z*z as in the grouping at 8008104c.
 * GC 8008f540, 8008fa60, 8008fbcc, 8008fcf8 and 8008fe24 form the same XY sum, then fuse z*z too.
 * LengthSquaredXY is inferred. GC 801f48d4 uses a two-scalar squared length for XZ. Xbox 19bac2..19bad8 adds XY first.
 * Xbox 19bbf5..19bc4b and 19bcfe..19bd18 add XZ first. The right length is recomputed by the call at 19bdfc.
 * GC 8008f538..8008f548 tests the right axis after the lens checks. The sum in f4 feeds 8008f828 and 8008f83c.
 * GC 8008f910..8008f928 scales all three components by the reciprocal. Xbox 19bde7..19bdfc normalizes in place.
 * GC 80081a28..80081a80 copies three vectors component by component. The copy constructor is inferred as in 800ac5b0.
 * SetXYZ follows 8008104c. GC 8008f504..8008f510 forms right and 8008f5cc..8008f610 writes the second cross to up.
 * Xbox 19f915 calls 19bbb0. Stack slots at 19bd2a..19bdb3 suggest four floats before two by-value V2s.
 * Xbox 19c0c9..19c143 copies both corners. SetNormal by value models this. The helper boundary is inferred.
 * Xbox 19c18d, 19c28f, 19c397 and 19c488 normalize the same destination. GC 8008f930 calls tan.
 * GC 8008f55c..8008f604 and 8008ffd4..80090098 clear or store the frustum, axes, slopes and scaled slopes.
 * GC 8009049c..800907dc reads the six planes and 80090834 projects onto the axes. Field names describe the math.
 * Shared MSL sqrtf reads __float_nan at 804782e0 (GC 8008f444..8008f448 and 8008f4b4..8008f4b8). */
typedef float f32;
typedef unsigned char u8;
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"

struct V2 { f32 x, y; };
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3(const V3 &b) : x(b.x), y(b.y), z(b.z) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    V3 operator+(const V3 &b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator-() const { return V3(-x, -y, -z); }
    V3 &operator-=(const V3 &b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    void SetXYZ(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    void SetCross(const V3 &a, const V3 &b) { SetXYZ(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
    f32 LengthSquared() const;
    V3 &operator*=(f32 k) {
        x *= k;
        y *= k;
        z *= k;
        return *this;
    }
};
inline V3 Cross(const V3 &a, const V3 &b) { return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
inline f32 Dot(const V3 &a, const V3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline f32 LengthSquaredXY(f32 x, f32 y) { return x * x + y * y; }
inline f32 V3::LengthSquared() const
{
    return LengthSquaredXY(x, y) + z * z;
}
inline f32 InverseSqrt(f32 lengthSquared) { return 1.0f / sqrtf(lengthSquared); }
inline void SetNormal(V3 &n, V3 a, V3 b)
{
    n.SetCross(a, b);
    n *= InverseSqrt(n.LengthSquared());
}

struct Frustum {
    f32 fov, aspect, nearDistance, farDistance;
    V2 cornerD, cornerE;
    V3 normals[6];
    f32 planeDots[6];
    V3 forward, up, right, eye;
    f32 nearLimit, farLimit;
    f32 negativeHorizontalSlope, horizontalSlope, negativeVerticalSlope, verticalSlope;
    f32 epsilon, scaledNegativeHorizontal, scaledHorizontal, scaledNegativeVertical, scaledVertical;
    u8 valid;
    void SetPlane(int i, const V3 &n, const V3 &p) { planeDots[i] = Dot(p, n); normals[i] = n; }
};

extern "C" void Frustum_Set(Frustum *self, V3 eye, V3 at, V3 up, f32 fov, f32 asp, f32 nr, f32 fr, const V2 &d, const V2 &e)
{
    at -= eye;
    at *= InverseSqrt(at.LengthSquared());
    V3 r;
    r.SetCross(up, at);
    f32 rightLengthSquared;
    if (asp <= 0.0f || fov <= 0.0f || fov >= 3.1415927f ||
        (rightLengthSquared = r.LengthSquared()) <= 1e-6f) {
        self->valid = 0;
        self->eye.x = 0.0f;
        self->eye.y = 0.0f;
        self->eye.z = 0.0f;
        self->right.x = 0.0f;
        self->right.y = 0.0f;
        self->right.z = 0.0f;
        self->up.x = 0.0f;
        self->up.y = 0.0f;
        self->up.z = 0.0f;
        self->forward.x = 0.0f;
        self->forward.y = 0.0f;
        self->forward.z = 0.0f;
        self->nearLimit = self->farLimit = 0.0f;
        self->negativeHorizontalSlope = self->horizontalSlope = 0.0f;
        self->negativeVerticalSlope = self->verticalSlope = 0.0f;
        return;
    }
    self->fov = fov;
    self->aspect = asp;
    self->nearDistance = nr;
    self->farDistance = fr;
    self->cornerD = d;
    self->cornerE = e;
    up = Cross(at, r);
    at *= InverseSqrt(at.LengthSquared());
    up *= InverseSqrt(up.LengthSquared());
    r *= InverseSqrt(rightLengthSquared);
    f32 t = tanf(fov / 2.0f);
    f32 h = asp * t;
    V3 p = eye;
    V3 a, b, c, f, n;
    a = at + r * (h * d.x) + up * (t * e.y);
    b = at + r * (h * e.x) + up * (t * e.y);
    c = at + r * (h * d.x) + up * (t * d.y);
    f = at + r * (h * e.x) + up * (t * d.y);
    SetNormal(n, c, a); self->SetPlane(0, n, p);
    SetNormal(n, b, f); self->SetPlane(1, n, p);
    SetNormal(n, a, b); self->SetPlane(2, n, p);
    SetNormal(n, f, c); self->SetPlane(3, n, p);
    p = eye + at * nr; n = -at; self->SetPlane(4, n, p);
    p = eye + at * fr; n = at; self->SetPlane(5, n, p);
    self->right.x = r.x;
    self->right.y = r.y;
    self->right.z = r.z;
    self->up.x = up.x;
    self->up.y = up.y;
    self->up.z = up.z;
    self->forward.x = at.x;
    self->forward.y = at.y;
    self->forward.z = at.z;
    self->eye.x = eye.x;
    self->eye.y = eye.y;
    self->eye.z = eye.z;
    self->nearLimit = nr;
    self->farLimit = fr;
    self->negativeHorizontalSlope = -h;
    self->horizontalSlope = h;
    self->negativeVerticalSlope = -t;
    self->verticalSlope = t;
    self->epsilon = 1e-7f;
    self->scaledNegativeHorizontal = self->negativeHorizontalSlope * self->epsilon;
    self->scaledHorizontal = self->horizontalSlope * self->epsilon;
    self->scaledNegativeVertical = self->negativeVerticalSlope * self->epsilon;
    self->scaledVertical = self->verticalSlope * self->epsilon;
    self->valid = 1;
}

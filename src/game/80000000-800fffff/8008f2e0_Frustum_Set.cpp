/* Frustum_Set @ 8008f2e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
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
/* Sets up what the camera can see: six planes whose normals point outwards, for the tests 8009049c and 80090140, and the axes and slopes for projecting
 * points (80090834). eye and at are places, fov is the height of the view in radians, aspect its width over its height. low and high cut a part out of the
 * picture: -1 to 1 in both directions is the whole. Impossible values, or looking straight along `up`, make the frustum invalid. */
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

/* numbers of the planes */
enum { PLANE_LEFT, PLANE_RIGHT, PLANE_TOP, PLANE_BOTTOM, PLANE_NEAR, PLANE_FAR };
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

extern "C" void Frustum_Set(Frustum *self, V3 eye, V3 forward, V3 up, f32 fov, f32 aspect, f32 nearDistance, f32 farDistance, const V2 &low, const V2 &high)
{
    /* from here on `forward` (given as a place to look at) is a direction */
    forward -= eye;
    forward *= InverseSqrt(forward.LengthSquared());
    V3 right;
    right.SetCross(up, forward);
    f32 rightLengthSquared;
    if (aspect <= 0.0f || fov <= 0.0f || fov >= 3.1415927f ||
        (rightLengthSquared = right.LengthSquared()) <= 1e-6f) {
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
    self->aspect = aspect;
    self->nearDistance = nearDistance;
    self->farDistance = farDistance;
    self->cornerD = low;
    self->cornerE = high;
    /* axes of length 1, at right angles to each other */
    up = Cross(forward, right);
    forward *= InverseSqrt(forward.LengthSquared());
    up *= InverseSqrt(up.LengthSquared());
    right *= InverseSqrt(rightLengthSquared);
    /* the four corners of the picture, one unit in front of the eye */
    f32 halfHeight = tanf(fov / 2.0f);
    f32 halfWidth = aspect * halfHeight;
    V3 onPlane = eye;
    V3 topLeft, topRight, bottomLeft, bottomRight, normal;
    topLeft = forward + right * (halfWidth * low.x) + up * (halfHeight * high.y);
    topRight = forward + right * (halfWidth * high.x) + up * (halfHeight * high.y);
    bottomLeft = forward + right * (halfWidth * low.x) + up * (halfHeight * low.y);
    bottomRight = forward + right * (halfWidth * high.x) + up * (halfHeight * low.y);
    /* the sides go through the eye; near and far stand across the view */
    SetNormal(normal, bottomLeft, topLeft); self->SetPlane(PLANE_LEFT, normal, onPlane);
    SetNormal(normal, topRight, bottomRight); self->SetPlane(PLANE_RIGHT, normal, onPlane);
    SetNormal(normal, topLeft, topRight); self->SetPlane(PLANE_TOP, normal, onPlane);
    SetNormal(normal, bottomRight, bottomLeft); self->SetPlane(PLANE_BOTTOM, normal, onPlane);
    onPlane = eye + forward * nearDistance; normal = -forward; self->SetPlane(PLANE_NEAR, normal, onPlane);
    onPlane = eye + forward * farDistance; normal = forward; self->SetPlane(PLANE_FAR, normal, onPlane);
    self->right.x = right.x;
    self->right.y = right.y;
    self->right.z = right.z;
    self->up.x = up.x;
    self->up.y = up.y;
    self->up.z = up.z;
    self->forward.x = forward.x;
    self->forward.y = forward.y;
    self->forward.z = forward.z;
    self->eye.x = eye.x;
    self->eye.y = eye.y;
    self->eye.z = eye.z;
    self->nearLimit = nearDistance;
    self->farLimit = farDistance;
    self->negativeHorizontalSlope = -halfWidth;
    self->horizontalSlope = halfWidth;
    self->negativeVerticalSlope = -halfHeight;
    self->verticalSlope = halfHeight;
    self->epsilon = 1e-7f;
    self->scaledNegativeHorizontal = self->negativeHorizontalSlope * self->epsilon;
    self->scaledHorizontal = self->horizontalSlope * self->epsilon;
    self->scaledNegativeVertical = self->negativeVerticalSlope * self->epsilon;
    self->scaledVertical = self->verticalSlope * self->epsilon;
    self->valid = 1;
}

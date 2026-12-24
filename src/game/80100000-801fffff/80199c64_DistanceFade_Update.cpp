/* 80199c64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DistanceFade_Update */
//CPP
#include "match/ctx.h"

struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    float LengthSq() const {
        float xx = x * x;
        float yy = y * y;
        float zz = z * z;
        return zz + (xx + yy);
    }
};
struct Falloff { float strength, farSq, nearSq; };
static inline Vec4 operator-(const Vec3 &a, const Vec3 &b) { return Vec4(a.x - b.x, a.y - b.y, a.z - b.z); }
extern "C" int DistanceFade_Update(Falloff *f, const Vec3 *from, const Vec3 *to);
/* 1 inside the near distance, 0 beyond the far one, a straight line in between */
int DistanceFade_Update(Falloff *f, const Vec3 *from, const Vec3 *to) {
    Vec4 v;
    Vec4 *p = &v;
    p->Set(to->x - from->x, to->y - from->y, to->z - from->z);
    float d = p->LengthSq();
    const float &lo = f->nearSq;
    const float &hi = f->farSq;
    if (0.0f != f->nearSq && f->nearSq < d) {
        if (hi > d) {
            /* the game still makes this compare, with no branch after it: 0x80199cd0 */
            if (d < 0.0f) d = d;
            f->strength = 1.0f - (d - lo) / (f->farSq - lo);
        } else {
            f->strength = 0.0f;
            return 0;
        }
    } else {
        f->strength = 1.0f;
    }
    return 1;
}

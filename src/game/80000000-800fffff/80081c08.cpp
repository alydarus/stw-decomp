/* 80081c08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80081c08 */
//CPP
#include "match/ctx.h"

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator*(const Vec3 &a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
/* the sum is built in a 16-byte slot (frame 8..0x18) whose fourth word is never written or read: 0x80081c94..0x80081ca8 */
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 &Xyz() { return *(Vec3 *)this; }
};
inline Vec4 Sum(const Vec3 &a, const Vec3 &b) { return Vec4(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Entry {    /* 0x20 bytes */
    Vec3 at;
    float xc;
    Vec3 speed;
    void *x1c;
};
extern "C" {
extern char D_803848e8[];
extern float sda_m7ecc;
void *fn_80090140(void *, Vec3 *, Vec3 *);
}
extern "C" void fn_80081c08(void *, Entry *table, unsigned count) {
    Entry *e;
    unsigned i;
    for (i = 0; i < count; i++) {
        e = &table[i];
        Vec3 step = e->speed * (1.0f / sda_m7ecc);
        Vec3 to = Sum(e->at, step).Xyz();
        e->x1c = fn_80090140(D_803848e8, &to, &step);
    }
}

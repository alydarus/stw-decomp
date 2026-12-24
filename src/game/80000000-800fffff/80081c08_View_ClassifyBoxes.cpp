/* View_ClassifyBoxes @ 80081c08  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: 80064cbc (DrawWhole__4NodeFv) defines the Box struct (corner, size, view) and states View_ClassifyBoxes computes view via 80090140 frustum test.
 */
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
struct Box {    /* 0x20 bytes */
    Vec3 corner;
    float pad_c;
    Vec3 size;
    int view;
};
extern "C" {
extern char D_803848e8[];
extern float sda_m7ecc;
int Frustum_ClassifyBox(void *, Vec3 *, const Vec3 *);
}
extern "C" void View_ClassifyBoxes(void *, Box *table, unsigned count) {
    Box *e;
    unsigned i;
    for (i = 0; i < count; i++) {
        e = &table[i];
        Vec3 step = e->size * (1.0f / sda_m7ecc);
        Vec3 to = Sum(e->corner, step).Xyz();
        e->view = Frustum_ClassifyBox(D_803848e8, &to, &step);
    }
}

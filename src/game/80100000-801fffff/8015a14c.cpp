/* 8015a14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8015a14c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern float D_804782E0[16];    /* not a number */
static inline float sqrtf(float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        float tmp = x;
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
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec4(const Vec4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    float SquareLength() const { return x * x + y * y + z * z; }
};
/* works on a copy: the original writes the difference to the stack twice, 0x8015a1b8-0x8015a1e8 */
static inline float SquareLength(const Vec4 &v) {
    Vec4 e(v);
    return e.SquareLength();
}
static inline float SquareDistance(const Vec3 &a, const Vec3 &b) {
    Vec4 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return SquareLength(d);
}
struct Player { char p0[0x14]; Vec3 position; };
extern "C" {
extern u8 sda_m6cbd;
extern Player *sda_m7708;
extern char D_803a871c[];
void fn_801472a8(void *, int);
void *fn_801596c4(int, int);
void fn_8015a5d4(void *, const Vec3 *, int);
void fn_8015a14c(int kind, const Vec3 *at, int variant);
}
/* starts an effect; kind 11 also shakes the pad when the player is within 40 */
void fn_8015a14c(int kind, const Vec3 *at, int variant) {
    if (sda_m6cbd) {
        if (kind == 11) {
            float square = SquareDistance(sda_m7708->position, *at);
            if (square < 1600.0f) {
                sqrtf(square);
                fn_801472a8(D_803a871c, 3);
            }
        }
        fn_8015a5d4(fn_801596c4(kind, variant), at, 0);
    }
}

/* 8018c18c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018c18c__FP1VPC1VPC1Vf */
//CPP
#include "match/ctx.h"

struct V {
    float x, y, z;
    V() {}
    V(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline V operator-(const V &a, const V &b) { return V(a.x - b.x, a.y - b.y, a.z - b.z); }
inline V operator+(const V &a, const V &b) { return V(a.x + b.x, a.y + b.y, a.z + b.z); }
inline V operator*(const V &a, float s) { return V(a.x * s, a.y * s, a.z * s); }
extern "C" void fn_8018c18c(V *out, const V *a, const V *b, float t);
void fn_8018c18c(V *out, const V *a, const V *b, float t) {
    V d = *b - *a;
    V *pd = &d;
    *out = *a + *pd * t;
}

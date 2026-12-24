/* 8018af80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HermiteSegment_Evaluate; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018b0d4 stores the incoming f31 to out->w on the interpolation path. */
/* GC 8018ab58 advances next modulo count and sets dirty on edits. 8018af80 clamps time to the start and end keys. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
struct C {
    V4 a;
    V4 b;
    u8 dirty; char p21[3];
    f32 start;
    f32 end;
    V4 from;
    V4 to;
    V4 c;
};
extern "C" void HermiteSegment_ComputeCoefficients(C *);
extern "C" void HermiteSegment_Evaluate(C *c, V4 *out, f32 *t);
void HermiteSegment_Evaluate(C *c, V4 *out, f32 *t)
{
    f32 w;
    if (c->dirty) {
        HermiteSegment_ComputeCoefficients(c);
    }
    if (*t <= c->start) {
        out->x = c->from.x;
        out->y = c->from.y;
        out->z = c->from.z;
        out->w = c->from.w;
    } else if (*t >= c->end) {
        out->x = c->to.x;
        out->y = c->to.y;
        out->z = c->to.z;
        out->w = c->to.w;
    } else {
        f32 d = *t - c->start;
        V4 r = c->from + (c->c + (c->b + c->a * d) * d) * d;
        out->x = r.x;
        out->y = r.y;
        out->z = r.z;
        /* ORIGINAL READS UNSET VALUE: w is never set, out->w stored from saved f31 (fix for PC port) */
        out->w = w;
    }
}

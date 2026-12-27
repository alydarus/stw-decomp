/* 8018b0fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HermiteSegment_ComputeCoefficients; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018b220 and 8018b2fc store f0 to a.w and b.w without assigning the fourth lane. */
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
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct C {
    V4 a;
    V4 b;
    u8 dirty; char p21[3];
    f32 start;
    f32 end;
    V4 from;
    V4 to;
    V4 outTangent;
    V4 inTangent;
};
extern "C" f32 sda13_m7dc4 = 1.0f;
extern "C" f32 sda13_m7dc8 = 2.0f;
extern "C" f32 sda13_m7dbc = 2.0f;
extern "C" f32 sda13_m7dc0 = 3.0f;
extern "C" void HermiteSegment_ComputeCoefficients(C *c);
void HermiteSegment_ComputeCoefficients(C *c)
{
    f32 w;
    c->dirty = 0;
    f32 h = c->end - c->start;
    if (h < 0.001f) return;
    f32 h2 = h * h;
    f32 h3 = h * h * h;
    f32 i1 = 1.0f / h;
    f32 i2 = 1.0f / h2;
    f32 i3 = 1.0f / h3;
    V4 r = ((c->from - c->to) * sda13_m7dc8) * i3 + (c->outTangent * sda13_m7dc4 + c->inTangent) * i2;
    c->a.x = r.x;
    c->a.y = r.y;
    c->a.z = r.z;
    /* ORIGINAL READS UNSET VALUE: w is never set, a.w / b.w stored from f0 (fix for PC port) */
    c->a.w = w;
    V4 s = ((c->to - c->from) * sda13_m7dc0) * i2 - (c->outTangent * sda13_m7dbc + c->inTangent) * i1;
    c->b.x = s.x;
    c->b.y = s.y;
    c->b.z = s.z;
    c->b.w = w;
}

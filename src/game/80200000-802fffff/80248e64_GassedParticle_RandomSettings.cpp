/* 80248e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedParticle_RandomSettings */
//CPP
#include "match/ctx.h"

/* Random blend of two settings records into a third one; returns the blended first value.
   Xbox twin 0x44160 (method of the first record, called from 0x44810): the size is a three-value constructor call whose
   values are worked out z, y, x; the last three fields save the first record's value before the random call. The exact
   sibling 801f8c24 blends its own record with the same locals (difference, first value, random number). */
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct V3 { f32 x, y, z; V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Random { int seed; };
extern "C" {
extern Random sda_m6630;
f32 Rng_float(Random *);             /* 0..1 */
int Rng_range(Random *, int, int);   /* whole number in a range */
}
struct Fx {
    s16 x0, x2, x4;
    u8 x6, x7, x8, x9;
    s16 xa;
    s8 xc;
    char pd[3];
    f32 x10, x14;
    V3 size;
    f32 x24;
};
extern "C" s16 GassedParticle_RandomSettings(const Fx &a, const Fx &b, Fx &o) {
    f32 r;
    r = Rng_float(&sda_m6630);
    { int d = b.x0 - a.x0; o.x0 = a.x0 + (s16)((f32)d * r); }
    r = Rng_float(&sda_m6630);
    { int d = b.x2 - a.x2; o.x2 = a.x2 + (s16)((f32)d * r); }
    r = Rng_float(&sda_m6630);
    { int d = b.x4 - a.x4; o.x4 = a.x4 + (s16)((f32)d * r); }
    o.x6 = ((f32)b.x6 - (f32)a.x6) * Rng_float(&sda_m6630) + (f32)a.x6;
    o.x7 = ((f32)b.x7 - (f32)a.x7) * Rng_float(&sda_m6630) + (f32)a.x7;
    o.x8 = ((f32)b.x8 - (f32)a.x8) * Rng_float(&sda_m6630) + (f32)a.x8;
    o.x9 = ((f32)b.x9 - (f32)a.x9) * Rng_float(&sda_m6630) + (f32)a.x9;
    r = Rng_float(&sda_m6630);
    { int d = b.xa - a.xa; o.xa = a.xa + (s16)((f32)d * r); }
    r = Rng_float(&sda_m6630);
    { int d = b.xc - a.xc; o.xc = a.xc + (s8)((f32)d * r); }
    if (Rng_range(&sda_m6630, 0, 1)) o.xc = -o.xc;
    o.size = V3((b.size.x - a.size.x) * Rng_float(&sda_m6630) + a.size.x,
                (b.size.y - a.size.y) * Rng_float(&sda_m6630) + a.size.y,
                (b.size.z - a.size.z) * Rng_float(&sda_m6630) + a.size.z);
    { f32 v = a.x24; r = Rng_float(&sda_m6630); o.x24 = r * (b.x24 - v) + v; }
    { f32 v = a.x10; r = Rng_float(&sda_m6630); o.x10 = r * (b.x10 - v) + v; }
    { f32 v = a.x14; r = Rng_float(&sda_m6630); o.x14 = r * (b.x14 - v) + v; }
    return o.x0;
}

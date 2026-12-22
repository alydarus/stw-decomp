/* 801eafac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801eafac */
//CPP
#include "match/ctx.h"

/* 801eafac: start of the fall: plays animation 0x80, puts the actor on the ground height and drops it at speed -30.
   The whole position vector is copied, changed in y and assigned back: Xbox twin 0xf0420 does the same (copy at 0xf0480..0xf04a3,
   y from a static at 0xf04ad, whole-vector assignment at 0xf04b3). Here only the y store is left of it (0x801eb10c), but the static is
   read into f4 because the x, y, z values are alive together.
   ORIGINAL READS UNSET VALUE: w of the speed vector is never set (DOL stfs f31, 0x40(r3) at 0x801eb124, f31 never written; fix for PC port: w = 0). */
typedef unsigned char u8;
typedef float f32;
struct F8 { u8 a0 : 1; u8 a1 : 1; u8 a2 : 1; u8 a3 : 1; u8 a4 : 1; u8 a5 : 1; u8 a6 : 1; u8 a7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct A {
    char p0[0x24];
    V4 pos;
    V4 x34;
    char p44[0xe0 - 0x44];
    char xe0[0x194 - 0xe0];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    F8 f1b0;
    char p1b1[0x233 - 0x1b1];
    F8 f233;
    char p234[5];
    F8 f239;
};
struct O {
    F8 f0;
    char p1[3];
    A *x4;
    char p8[0x1c - 8];
    f32 x1c, x20, x24;
    F8 f28;
};
extern "C" void fn_8007b3ec(void *);
extern "C" void FUN_800abb38(void *, void *);
extern "C" double fn_802d1ea0(double, double);
static inline void play(A *a, int s, float t, float r, u8 loop) {
    if (a->f1b0.a0)
        fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int) (a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop)
    {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        {
            float d = 0.05f * ((float) a->x1a8);
            a->x1a4 = d - a->x1a0;
        }
    }
    FUN_800abb38(a->xe0, a->xe0);
}
extern "C" void fn_801eafac(O *o) {
    o->f0.a1 = 1;
    o->f0.a2 = 0;
    o->f28.a0 = 0;
    o->f28.a1 = 0;
    o->f28.a3 = 0;
    o->f28.a2 = 1;
    play(o->x4, 0x80, 0.0f, 1.0f, 1);
    o->x4->f239.a6 = 1;
    {
        static f32 s = 0.0f;
        V4 p = o->x4->pos;
        p.y = s;
        o->x4->pos = p;
        o->x4->x34 = V4(0.0f, -30.0f, 0.0f);
        o->x4->f233.a6 = 0;
        o->x4->f233.a7 = 1;
        o->x1c = 0.0f;
        o->x24 = fn_802d1ea0(p.x, p.z);
        o->x20 = 0.0f;
    }
}

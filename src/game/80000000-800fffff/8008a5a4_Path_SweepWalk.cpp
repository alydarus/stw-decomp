/* 8008a5a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_SweepWalk */
/* ORIGINAL READS UNSET VALUE: f28 at 8008a668: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Hit { V4 p; V4 *n; char p14[6]; short id; char p1c[8]; };
struct S8c { char p[0xa8]; f32 xa8; };
struct O { char p[0x78]; f32 height; char p7c[0x8c - 0x7c]; S8c *x8c; };
struct Counters { char p0[0x13904]; u16 tests, x13906; };
extern Counters D_8038f4f4;
extern "C" {
extern int sda_m7538;
u8 Grid_RayHits_v1(int, V4 *, V4 *, Hit *, f32, int *);
u8 HullSet_SweepExtra(int, V4 *, V4 *, Hit *, f32);
}
/* 8008a5a4: 8008ab1c body with fixed 4 steps, hit counters and id filter */
extern "C" u8 Path_SweepWalk(f32 k, const O *o, const V4 *from, const V4 *to, short a, short b, int *cnt, u8 sel) {
    V4 c = *from;
    u8 r;
    int i = 0;
    f32 w;
    for (; i <= 3; i++) {
        int flag;
        Hit out;
        V4 d = V4(to->x - c.x, to->y - c.y, to->z - c.z, w);
        flag = 1;
        if (d.x * d.x + d.z * d.z > 1.0f) {
            r = Grid_RayHits_v1(sda_m7538, &c, &d, &out, k, &flag);
        } else {
            r = HullSet_SweepExtra(sda_m7538 + ((u32)(int)(c.x + 320.0f) >> 4) * 0x2a80 + ((u32)(int)(c.z + 320.0f) >> 4) * 0x110, &c, &d, &out, k);
            break;
        }
        *cnt -= flag;
        if (sel) D_8038f4f4.x13906 += flag;
        else D_8038f4f4.tests += flag;
        if (!r) break;
        if (out.id != a && out.id != b) break;
        if (out.n->x * out.n->x + out.n->z * out.n->z < 0.5f) {} else break;
        c = out.p;
        c.y += o->height;
        a = out.id;
    }
    return r;
}

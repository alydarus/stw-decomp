/* 801b744c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned int u32;
struct M44 { float m[4][4]; };
struct MI {
    M44 v;
    MI() {
        v.m[0][0] = 1.0f; v.m[0][1] = 0.0f; v.m[0][2] = 0.0f; v.m[0][3] = 0.0f;
        v.m[1][0] = 0.0f; v.m[1][1] = 1.0f; v.m[1][2] = 0.0f; v.m[1][3] = 0.0f;
        v.m[2][0] = 0.0f; v.m[2][1] = 0.0f; v.m[2][2] = 1.0f; v.m[2][3] = 0.0f;
        v.m[3][0] = 0.0f; v.m[3][1] = 0.0f; v.m[3][2] = 0.0f; v.m[3][3] = 1.0f;
    }
};
struct E { char p[8]; M44 m; };
struct O { char p[8]; u32 x8; E *xc; u32 x10; };
struct A { float x, y, z; char pc[0x38 - 0xc]; float x38, x3c; };
extern "C" void fn_801bcda0(M44 *, float, float, float);
extern "C" void fn(O *o, const A *a) {
    static MI I;
    M44 m;
    m = I.v;
    fn_801bcda0(&m, a->x3c, a->x38, 0.0f);
    {
        float x, y, z;
        x = m.m[0][3] + a->x;
        z = m.m[2][3] + a->z;
        y = m.m[1][3] + a->y;
        m.m[2][3] = z;
        m.m[0][3] = x;
        m.m[1][3] = y;
    }
    o->xc[o->x10].m = m;
    o->x10++;
    if (o->x8 < 10) {
        o->x8++;
    }
    if (o->x10 == 10) {
        o->x10 = 0;
    }
}

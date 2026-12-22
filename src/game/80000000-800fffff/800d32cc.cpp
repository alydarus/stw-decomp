/* 800d32cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d32cc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
struct T { u32 a; int b; };
struct G { char p[0x3ee0]; int x3ee0; };
struct H { char p[0xc]; int xc; };
struct O { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual u32 v8();
    float x4, x8, xc; char p10[0x24 - 0x10]; int *x24; int x28; u8 x2c; char p2d[3]; u8 *x30; };
extern "C" G D_8035b330;
extern "C" H D_80361bf8;
extern "C" void fn_80159cc4(int);
extern "C" void fn_800765fc(H *, int, int);
extern "C" int FUN_80077eb8(int, int, V4 *, T *, int *, int, int, float, float);
extern "C" void fn_800d32cc(O *o);
void fn_800d32cc(O *o) {
    int u;
    if (*o->x30 != 0) {
        (*o->x30)--;
        fn_80159cc4(0x5c);
    } else {
        fn_80159cc4(0x5b);
        *o->x30 = o->x2c - 1;
    }
    T t = { 0, 100 };
    V4 p;
    t.a = o->v8() >> 1;
    u = D_8035b330.x3ee0;
    fn_800765fc(&D_80361bf8, o->x28, 0);
    p.x = o->x4;
    p.y = o->x8;
    p.z = o->xc;
    p.x = p.x + (float)(o->v8() >> 1);
    o->x28 = FUN_80077eb8(D_80361bf8.xc, o->x24[*o->x30], &p, &t, &u, 0, 2, 16.0f, 0.0f);
}

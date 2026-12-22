/* 800d1e4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1e4c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct V3 { float x, y, z, w; };
struct S8 { int a, b; };
struct C4 { int f; };
struct O { char p[4]; float x, y, z; char p10[4]; float f14; unsigned x18; int x1c; };
struct M { char p[0xc]; void *xc; };
extern "C" M D_80361bf8;
extern "C" char D_8035B330[];
extern "C" unsigned short sda_m7ff4;
extern "C" int FUN_80077eb8(void *, int, V3 *, S8 *, C4 *, int, int, float, float);
extern "C" void fn_800d1e4c(O *o, V3 *p) {
    float z = p->z, y = p->y, x = p->x;
    o->x = x;
    o->y = y;
    o->z = z;
    o->y += 8.0f;
    o->x = 0.0f;
    S8 s = { 0, 100 };
    s.a = sda_m7ff4;
    C4 c = *(C4 *)(D_8035B330 + 0x3ee0);
    V3 v;
    v.x = o->x;
    v.y = o->y;
    v.z = o->z;
    o->x1c = FUN_80077eb8(D_80361bf8.xc, o->x18, &v, &s, &c, 0, 2, 16.0f, 0.0f);
}

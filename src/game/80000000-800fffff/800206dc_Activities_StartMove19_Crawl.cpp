/* Activities_StartMove19_Crawl @ 800206dc  EXACT with GC/2.7 -O4,s -str pool (clone of template k7.cpp @ 800206dc) */
#include "match/ctx.h"
struct V4 { float a, b, c, d; };
struct Obj { char pad[0x2e4]; V4 v; char pad2[0x308 - 0x2f4]; unsigned char b0 : 2; unsigned char f : 1; unsigned char b1 : 5; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Obj *o; };
extern "C" void __ct__17Activity_8031187CFP9CharacteriiUcff(T *, Obj *, int, int, int, float, float);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartMove19_Crawl(T *t, const V4 &v, float x) {
    if (t) t->d0(1);
    Obj *o = t->o;
    o->v = v;
    o->f = 1;
    if (t) __ct__17Activity_8031187CFP9CharacteriiUcff(t, t->o, 0x19, 0xae, 0, x, 0.3f);
    fn_80022bb8(t, 0);
}

/* 800d1b0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1b0c */
/* 80077eb8 draws a text and returns the handle that 800765fc gives back. 80077140 counts its lines of 16. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z, w; };
struct S8 { int a, b; };
struct C4 { unsigned char r, g, b, a; };
struct O {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual unsigned v8(); char p4[0x10]; int text_height; int text; int text_handle; };
struct M { char p[0xc]; void *xc; };
extern "C" M D_80361bf8;
extern "C" float sda2_m6928, sda2_m6794, sda2_m68d0;
extern "C" int __cvt_fp2unsigned(float);
extern "C" int FUN_80077eb8(void *, int, V3 *, S8 *, C4 *, int, int, float, float);
extern "C" int fn_80077140(void *, int);
extern "C" void fn_800765fc(M *, int, int);
extern "C" void fn_800d1b0c(O *o, int a) {
    float k = 0.0f;
    o->text = a;
    V3 v;
    v.x = k;
    v.y = k;
    v.z = k;
    S8 s = { 0, 100 };
    s.a = __cvt_fp2unsigned(sda2_m6794 * (float)o->v8());
    C4 c = { 0, 0, 0, 0 };
    o->text_handle = FUN_80077eb8(D_80361bf8.xc, o->text, &v, &s, &c, 1, 0, sda2_m68d0, 0.0f);
    o->text_height = fn_80077140(D_80361bf8.xc, o->text_handle) << 4;
    fn_800765fc(&D_80361bf8, o->text_handle, 0);
    o->text_handle = -1;
}

/* 80166d04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80166d04 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Corrects the point *v with fn_80166f58 while the object is dirty (+0x6f) or fn_80166e64 asks for it. The block under
// the static flag draws the point for debugging; the flag starts at 0 and nothing here sets it to another value.

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();  virtual void show(void *, V4 *); };
struct Q { char p[0x58]; void *x58; W *x5c; };
struct O { char p[0x1c]; Q *x1c; char p20[0x6f - 0x20]; u8 x6f; };
extern "C" u8 fn_80166e64(O *, const V4 *);
extern "C" void *fn_80163bd8(void *);
extern "C" V4 fn_80163650(O *, V4 *, void *, int);
extern "C" u8 fn_80166f58(O *, V4 *, void *, V4 *, u8);

extern "C" u8 fn_80166d04(O *o, V4 *v) {
    V4 t;
    V4 a;
    V4 r;
    u8 f;
    if (o->x6f || fn_80166e64(o, v)) {
    a = *v;
    static u8 dbg = 0;
    if (dbg) {
        o->x1c->x5c->show(fn_80163bd8(o->x1c->x58), &a);
        t = fn_80163650(o, &a, fn_80163bd8(o->x1c->x58), 1);
        a = t;
    }
    f = o->x6f;
    o->x6f = 0;
    if (fn_80166f58(o, &r, fn_80163bd8(o->x1c->x58), &a, f)) {
        *v = r;
        return 1;
    }
    }
    return 0;
}

/* 801bf3a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bf3a8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();  virtual V4 *f(); };
struct T { char p[0x14]; V4 v; };
extern char D_8035b330[];
extern "C" W *fn_8006a218(void *, int);
extern const float sda2_m4f50, sda2_m4f54;
struct O { char p[0x18]; float x18; char p1c[0x24 - 0x1c]; u8 b24; char p25[3]; int x28; char p2c[0x34 - 0x2c]; float x34; };
extern "C" void fn_801bf3a8(O *o) {
    if (o->b24 == 0) {
        float y, x, z, ww, yy;
        W *w = fn_8006a218(D_8035b330, o->x28);
        T *t = (T *)w;
        V4 *v = w->f();
        x = v->x; z = v->z; ww = v->w;
        y = o->x34;
        o->x18 = y;
        yy = y + sda2_m4f54;
        o->x18 = o->x18 + sda2_m4f50;
        t->v.x = x;
        t->v.y = yy;
        t->v.z = z;
        t->v.w = ww;
    }
}

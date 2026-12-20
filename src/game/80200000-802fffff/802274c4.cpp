/* 802274c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct B { u8 a : 1; u8 b : 1; u8 c : 6; };
struct P { char p[0x233]; B b233; char p234[0x31a - 0x234]; short h31a; };
struct W {  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual P *f(); };
struct O { char p[4]; u16 h4; char p6[0x20 - 6]; int x20; int x24; u8 b28; char p29[3]; int x2c; u8 b30; };
extern "C" char D_8035b330[];
extern "C" u8 fn_800669d8(O *);
extern "C" W *fn_8006a218(void *, int);
extern "C" void fn_80066f40(void *, int, O *);
extern "C" void fn_800668a0(O *);
extern "C" void fn(O *o) {
    if (fn_800669d8(o)) {
        P *p = fn_8006a218(D_8035b330, o->x2c)->f();
        if (p && !p->b233.a) {
            int h = p->h31a;
            if (o->b28) {
                if (h < o->x20 && o->x24 >= o->x20) {
                    fn_80066f40(D_8035b330, o->h4, o);
                    if (o->b30) fn_800668a0(o);
                }
            } else {
                if (h > o->x20 && o->x24 <= o->x20) {
                    fn_80066f40(D_8035b330, o->h4, o);
                    if (o->b30) fn_800668a0(o);
                }
            }
            o->x24 = h;
        }
    }
}

/* 801e9ee8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct F68 { u8 a : 1, b : 1, c : 1; bool d : 1; bool e : 1; u8 f : 1, g : 1, h : 1; };
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();  virtual int get(); };
struct E { char p[0x14]; V4 v; char p24[0x239 - 0x24]; F8 f239; char p23a[0x24c - 0x23a]; char x24c[4]; char p250[4]; int x254; };
struct R { char p[0x20]; E *x20; };
struct O { char p[0x20]; E *x20; char p24[0x68 - 0x24]; F68 f68; char p69[3]; int x6c; };
struct Om { char p[0x68]; F8 f68; };
struct G { char p[0x28]; Om *x28; R *x2c; char p30[4]; F8 f34; char p35[0xb7c - 0x35]; int xb7c; char pb80[0xba8 - 0xb80]; int xba8; };
extern "C" E *sda_m7708;
extern "C" G *sda_m6800;
extern "C" char D_803af484[];
extern "C" int fn_800468e0(E *, int, int, int);
extern "C" void fn_801ea590(char *);
extern "C" void fn_801ea624(char *);
extern "C" void fn_8020468c(char *, int, V4 *);
extern "C" void fn_801ea19c(R *);
extern "C" void fn(O *o, W *p) {
    o->f68.d = sda_m7708->x254 != 0xbb;
    if (o->f68.d) return;
    if (o->f68.e) return;
    if (o->x20->f239.g) return;
    o->f68.e = !fn_800468e0(o->x20, o->x6c, p ? p->get() : 0, 0);
    fn_801ea590(o->x20->x24c);
    if (o->f68.e) {
        G *g = sda_m6800;
        V4 v;
        g->f34.a = 1;
        v = g->x2c->x20->v;
        fn_8020468c(D_803af484, 0x80, &v);
        g->xba8 = 0;
        g->xb7c = 0;
        g->f34.c = 1;
        if (g->x28) g->x28->f68.c = 1;
        if (g->x2c) fn_801ea19c(g->x2c);
        fn_801ea624(o->x20->x24c);
    }
}

/* 801d8500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct X { char p[0x74]; F8 f74; };
struct Y { char p[0x104]; X *x104; };
struct E { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();  virtual u8 test(); char p4[0x2d8 - 4]; int x2d8; int x2dc; char p2e0[0x450 - 0x2e0]; char x450[0x4c6 - 0x450]; F8 f4c6; F8 f4c7; char p4c8[0x4e0 - 0x4c8]; int x4e0; char p4e4[0x4fa - 0x4e4]; u8 x4fa; u8 x4fb; char p4fc[0x548 - 0x4fc]; Y *x548; };
struct Q { char p[0x44]; char x44[0x48]; char *x8c; };
struct O { char p[0x20]; E *x20; char p24[0x54 - 0x24]; u8 x54; u8 x55; char p56[2]; u8 x58; char p59[3]; float x5c; float x60; char p64[8]; int x6c; char p70[4]; Q *x74; int x78; };
extern "C" char sda_m6630;
extern "C" char D_8038f4f4[];
extern "C" void fn_80066840(Q *);
extern "C" float fn_80206100(void *);
extern "C" void fn_801e7be0(char *, E *);
extern "C" void fn_801efdc0(char *, E *);
extern "C" void fn_800e309c(char *, char *);
extern "C" void fn_8008ad54(char *, int);
extern "C" void fn(O *o) {
    fn_80066840(o->x74);
    o->x5c = 2.0f + fn_80206100(&sda_m6630);
    o->x60 = 0.0f;
    o->x78 = 0;
    o->x54 = 0;
    o->x55 = 1;
    o->x6c = 0;
    if (o->x20->test()) o->x58 = 0;
    fn_801e7be0(o->x74->x44, o->x20);
    fn_801efdc0(o->x74->x8c + 0x20, o->x20);
    {
        X *x = o->x20->x548->x104;
        x->f74.b = 0;
        x->f74.c = 0;
    }
    {
        E *e = o->x20;
        e->x2d8 = 0xd3;
        e->x2dc = 0;
    }
    {
        E *e = o->x20;
        fn_800e309c(D_8038f4f4, e->x450);
        e->x4fb = 0;
        e->x4fa = 0;
        fn_8008ad54(e->x450, 0);
        e->f4c6.d = 0;
        e->f4c6.g = 0;
        e->f4c6.f = 1;
        e->f4c7.a = 0;
        e->f4c6.h = 1;
        e->f4c7.b = 0;
        e->x4e0 = 0;
    }
}

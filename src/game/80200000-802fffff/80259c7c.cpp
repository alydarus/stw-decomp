/* 80259c7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerUc */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
extern "C" void fn_80046410(Owner *);
struct X544 { char p[0x54]; B8 f54; };
struct D_8033dfa4 : Activity { float x10; unsigned char x14; D_8033dfa4(Owner *o, unsigned char f); void go(); virtual void d0(); };
static inline void resume(Owner *o) {
    float t1, t2;
    t2 = o->t2;
    t1 = o->t1;
    int st = o->state;
    if (o->f1b0.b0) stop(&o->tm);
    o->state = st;
    o->t1 = t1;
    o->t2 = t2;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 0;
    start(&o->tm, &o->tm);
}
D_8033dfa4::D_8033dfa4(Owner *o, unsigned char f) : Activity(o, 0xc6) {
    o->f30c.b6 = 1;
    bf().b1 = 0;
    bf().b2 = 0;
    o->f234.b0 = 0;
    if (o->x31a == 0) fn_80046410(o);
    ((X544 *)o->x544)->f54.b4 = 1;
    o->f234.b1 = 1;
    o->f236.b2 = 0;
    x14 = f;
    x10 = 0.0f;
    resume(o);
    if (!f) go();
}
void use_d(Owner *o, unsigned char f) { new D_8033dfa4(o, f); }

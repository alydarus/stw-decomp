/* 8022fb8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func setup__12Ent_KICKABLEFRC5Setup */
//CPP
#include "match/ctx.h"

struct P { float a, b, c, d, e; int i[8]; };
struct X { char p[0x14]; void *x14; };
struct A { char p[0x20]; };
struct B { char p[0x1c]; };
struct O : A, B { P prm; X *x70; void f(const P *p); };
extern "C" char D_8033ba40[], D_803097b8[];
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
extern "C" X *__ct__10Order_KickFRC2V4fiPv(void *, P *, float, int, B *);
extern "C" void setup__12Ent_KICKABLEFRC5Setup(O *o, const P *p) {
    void *x;
    o->prm.a = p->a;
    o->prm.b = p->b;
    o->prm.c = p->c;
    o->prm.d = p->d;
    o->prm.e = p->e;
    o->prm.i[0] = p->i[0];
    o->prm.i[1] = p->i[1];
    o->prm.i[2] = p->i[2];
    o->prm.i[3] = p->i[3];
    o->prm.i[4] = p->i[4];
    o->prm.i[5] = p->i[5];
    o->prm.i[6] = p->i[6];
    o->prm.i[7] = p->i[7];
    x = Memory_Alloc(0x74, D_8033ba40, D_803097b8 + 0x172, 0x33, 4);
    if (x) x = __ct__10Order_KickFRC2V4fiPv(x, &o->prm, o->prm.e, 0x11a, o);
    o->x70 = (X *)x;
    o->x70->x14 = o;
}

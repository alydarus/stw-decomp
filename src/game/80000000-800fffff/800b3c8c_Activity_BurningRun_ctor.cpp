/* Activity_BurningRun_ctor @ 800b3c8c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct Bx { char p[6]; unsigned short x6; };
extern "C" int fn_8015e8dc(Owner *, int);
extern "C" void fn_801806ac(void *, int);
extern "C" void FxHandle_play(void *, void *);
struct L { int a; unsigned int b; B8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct Activity_BurningRun : Activity {
    Bx *x10; int x14; char p18[0x20 - 0x18]; int x20; L l;
    Activity_BurningRun(Owner *o, Bx *b); void go(); virtual void d0();
};
Activity_BurningRun::Activity_BurningRun(Owner *o, Bx *b) : Activity(o, 0xbe), x10(0) {
    o->f30c.b0 = 1;
    fn_801806ac(&l, fn_8015e8dc(o, 0x1e));
    if (l.b) FxHandle_play(&l, &o->v);
    f2 = 0;
    f1 = 0;
    f3 = 1;
    x10 = b;
    if (b) x14 = b->x6;
    if (!o->f234.b0) {
        if (o->xc4 == 0x15) {
            x20 = 1;
            o->f239.b0 = 0;
        } else {
            x20 = 0;
        }
        loop(o, 0x17);
        go();
    }
}
void use_d(Owner *o, Bx *b) { new Activity_BurningRun(o, b); }

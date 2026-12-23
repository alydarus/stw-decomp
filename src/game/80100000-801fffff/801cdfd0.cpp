/* __ct__1DFP5Owneriii @ 801cdfd0  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" char D_8035b330[];
extern "C" int EntityManager_get_entity_mapped(void *, int);
struct D_8032fe88 : Activity { int x10; int x14; int x18; int x1c; int x20; D_8032fe88(Owner *o, int a, int b, int c); virtual void d0(); };
D_8032fe88::D_8032fe88(Owner *o, int a, int b, int c) : Activity(o, 210) {
    o->f30c.b6 = 1;
    o->f236.b2 = 1;
    o->f236.b5 = 1;
    f2 = 0;
    f1 = 0;
    x10 = a;
    x14 = EntityManager_get_entity_mapped(D_8035b330, a);
    x18 = b;
    x1c = c;
    x20 = 0;
    loop(o, 0xcd);
    o->f5d0.b3 = 1;
}
void use_d(Owner *o, int a, int b, int c) { new D_8032fe88(o, a, b, c); }

/* Actd2_PlantBomb_ctor @ 801cdfd0  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" char D_8035b330[];
extern "C" void *EntityManager_get_entity_mapped(void *, int);
struct Actd2_PlantBomb : Activity { int x10; void *x14; int x18; int x1c; int x20; Actd2_PlantBomb(Character *o, int a, int b, int c); virtual void d0(); };
Actd2_PlantBomb::Actd2_PlantBomb(Character *o, int a, int b, int c) : Activity(o, 210) {
    o->state30c.b6 = 1;
    o->flags236.b2 = 1;
    o->flags236.b5 = 1;
    f2 = 0;
    f1 = 0;
    x10 = a;
    x14 = EntityManager_get_entity_mapped(D_8035b330, a);
    x18 = b;
    x1c = c;
    x20 = 0;
    loop(o, 0xcd);
    o->flags5d0.b3 = 1;
}
void use_d(Character *o, int a, int b, int c) { new Actd2_PlantBomb(o, a, b, c); }

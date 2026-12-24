/* 80038f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_UseBallista_SetTarget */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Unit;
struct Base { char p0[0x54]; };
struct Listener { int x0[4]; };
struct O : Base, Listener { u32 x64; int x68; int x6c; Unit *x70; int x74; void *x78; char p7c[0x10]; int x8c; };
extern "C" char D_8035b330[];
extern "C" Unit *EntityManager_get_entity_mapped(void *, u32);
extern "C" void Ent_KILLZONE_add_link(Unit *, void *, Listener *);
extern "C" void Order_UseBallista_SetTarget(O *o, void *a, int id, int c, int d) {
    o->x64 = id;
    o->x68 = c;
    o->x6c = d;
    o->x78 = a;
    o->x74 = 0;
    o->x8c = 0;
    if (o->x64) {
        o->x70 = EntityManager_get_entity_mapped(D_8035b330, o->x64);
        Ent_KILLZONE_add_link(o->x70, a, o);
    } else {
        o->x70 = 0;
    }
}

/* 801d9b6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9b6c */
//CPP
#include "match/ctx.h"

struct Light;
struct Model { char p0[0x10c]; Light *x10c; };
struct Unit { char p0[0x548]; Model *x548; };
struct O { char p0[0x20]; Unit *x20; char p24[0x58]; int x7c; int x80; int x84; };
extern "C" void fn_8012bebc(Light *);
extern "C" void fn_801d9b6c(O *o, int a, int b) {
    o->x7c = a;
    if (o->x20 && o->x20->x548 && o->x20->x548->x10c) fn_8012bebc(o->x20->x548->x10c);
    o->x84 = b;
}

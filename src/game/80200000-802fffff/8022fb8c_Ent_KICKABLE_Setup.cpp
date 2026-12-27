/* 8022fb8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func setup__12Ent_KICKABLEFRC5Setup */
//CPP
#include "match/ctx.h"
#define Order_Kick Shared_Order_Kick    /* its class, with the constructor, is below */
#include "match/character_orders.h"
#include "include/shared/pixel_format_names.h"
#undef Order_Kick

struct V4;
struct Order_Kick;
struct P { float a, b, c, d, e; int i[8]; };
struct A { char p[0x20]; };
struct B { char p[0x1c]; };
struct O : A, B { P prm; Order_Kick *order; void f(const P *p); };
extern "C" { char D_8033ba40[] = "entity_classes_kickable.cpp"; }
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
extern "C++" inline void *operator new(unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
struct Order_Kick : Shared_Order_Kick { Order_Kick(const V4 &, float, int, void *); };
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
    x = new (D_8033ba40, "GC_HW2_Release_Prefix.h", 0x33, 4) Order_Kick(*(const V4 *)&o->prm, o->prm.e, 0x11a, (B *)o);
    o->order = (Order_Kick *)x;
    o->order->maker = o;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};

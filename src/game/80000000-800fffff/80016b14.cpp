/* 80016b14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPC2V4 */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
extern "C" void fn_80043a44(Owner *);
struct D_803118e0 : Activity { D_803118e0(Owner *o, const V4 *p); virtual void d0(); };
D_803118e0::D_803118e0(Owner *o, const V4 *p) : Activity(o, 7) {
    o->f30c.b4 = 1;
    bf().b1 = 1;
    bf().b2 = 1;
    o->v2e4.x = p->x;
    o->v2e4.y = p->y;
    o->v2e4.z = p->z;
    o->v2e4.w = p->w;
    o->f308.b2 = 1;
    if (o->state != 0xb) {
        fn_80043a44(o);
        loopS(o, 0xb, o->x310->speed);
    }
}
void use_d(Owner *o, const V4 *p) { new D_803118e0(o, p); }

/* 8014caf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014caf4 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Anim { char p[0x31]; unsigned char b31; };
struct Tab { int p[3]; Anim *a[1]; };
struct F24c { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct A1 { char p[0x20]; Owner *owner; char q[0x54 - 0x24]; B8 f54; };
extern char D_803af484[];
extern "C" void fn_80204340(void *, int, Owner *);
extern "C" void fn_8020468c(void *, int, void *);
extern "C" void fn_8014dc20(A1 *);
extern "C" int fn_8014caf4(A1 *a) {
    Owner *o;
    int t3;
    Tab *t4;
    Anim *t5;
    fn_80204340(D_803af484, 0x69, a->owner);
    o = a->owner;
    if (o->state == 0x31) {
        t3 = o->state;
        t4 = (Tab *)o->x188;
        t5 = t4->a[t3];
        if (o->t1 <= 0.05f * (float)t5->b31) {
            ((F24c *)((char *)o + 0x24c))->b1 = 1;
            ((F24c *)((char *)o + 0x24c))->b4 = 1;
            ((F24c *)((char *)o + 0x24d))->b3 = 1;
            fn_8014dc20(a);
            a->f54.b6 = 1;
            fn_8020468c(D_803af484, 0x6a, (char *)a->owner + 0x14);
            return 1;
        }
    }
    return 0;
}

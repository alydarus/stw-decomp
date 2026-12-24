/* 8014caf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014caf4 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Anim { char p[0x31]; unsigned char b31; };
struct Tab { int p[3]; Anim *a[1]; };
struct A1 { char p[0x20]; Character *owner; char q[0x54 - 0x24]; Bits8 f54; };
extern char D_803af484[];
extern "C" void fn_80204340(void *, int, Character *);
extern "C" void fn_8020468c(void *, int, void *);
extern "C" void fn_8014dc20(A1 *);
extern "C" int fn_8014caf4(A1 *a) {
    Character *o;
    int t3;
    Tab *t4;
    Anim *t5;
    fn_80204340(D_803af484, 0x69, a->owner);
    o = a->owner;
    if (o->anim.clip_id == 0x31) {
        t3 = o->anim.clip_id;
        t4 = (Tab *)((char *)o->anim.skeleton);
        t5 = t4->a[t3];
        if (o->anim.time <= 0.05f * (float)t5->b31) {
            o->activity.data.flags.half.f1 = 1;
            o->activity.data.flags.half.f4 = 1;
            o->activity.data.flags.half.f11 = 1;
            fn_8014dc20(a);
            a->f54.b6 = 1;
            fn_8020468c(D_803af484, 0x6a, &a->owner->pos);
            return 1;
        }
    }
    return 0;
}

/* 801cbd50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801cbd50 */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct VO { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();  virtual int v98(); };
extern "C" void fn_80045e44(Owner *, int, int);
struct A1 : Activity { VO *x10; VO *x14; float x18; char p1c[4]; int x20; A1(); };
extern "C" void fn_801cbd50(A1 *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0xcf:
        if (a->x14 && a->x18 > 0.0f) {
            fn_80045e44(a->owner, a->x14->v98(), 1);
            a->owner->f236.b5 = 1;
            a->owner->f236.b2 = 0;
            play(a->owner, 0);
            a->x20 = 2;
        } else {
            play(o, 0);
            fn_80045e44(a->owner, a->x10->v98(), 1);
            a->x20 = 3;
            a->owner->f5d0.b3 = 0;
            ((BF *)a)->f5 = 1;
            ((BF *)a)->f6 = 1;
            a->x20 = 3;
        }
        break;
    case 0:
        rewind(o);
        break;
    }
}

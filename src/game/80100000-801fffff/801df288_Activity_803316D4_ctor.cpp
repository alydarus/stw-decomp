/* 801df288 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_803316D4FP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Base { char p[0xc]; virtual void d0(); Base(Owner *o, int id, int a, int b); };
struct Activity_803316D4 : Base {
    char p10[0x70 - 0x10]; unsigned char x70;
    virtual void d0();
    Activity_803316D4(Owner *o);
};
extern "C" void PowerMeter_lock_and_clear(void *);
extern "C" void Activity_803316D4_choose_target(struct Activity_803316D4 *);
Activity_803316D4::Activity_803316D4(Owner *o) : Base(o, 0x2d, 0, 0) {
    o->f30c.b1 = 1;
    ((BF *)this)->f6 = 0;
    ((BF *)this)->f5 = 0;
    o->f5d0.b3 = 1;
    PowerMeter_lock_and_clear(o->xc0);
    loop(o, 0x4a);
    x70 = 0;
    Activity_803316D4_choose_target(this);
}

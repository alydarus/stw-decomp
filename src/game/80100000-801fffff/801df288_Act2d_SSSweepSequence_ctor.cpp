/* 801df288 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__21Act2d_SSSweepSequenceFP9Characterf */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct V4;
struct AttackBase { char p[0xc]; virtual void d0(); AttackBase(Character *o, int id, Character *hit, const V4 *place); };    /* 80025c0c */
struct Act2d_SSSweepSequence : AttackBase {
    char p10[0x70 - 0x10]; unsigned char x70;
    virtual void d0();
    Act2d_SSSweepSequence(Character *o, float);
};
extern "C" void PowerMeter_lock_and_clear(void *);
extern "C" void Act2d_SSSweepSequence_choose_target(struct Act2d_SSSweepSequence *);
Act2d_SSSweepSequence::Act2d_SSSweepSequence(Character *o, float) : AttackBase(o, 0x2d, 0, 0) {    /* 8001fb48 passes a float (f1), which is not read here */
    o->state30c.b1 = 1;
    ((BF *)this)->f6 = 0;
    ((BF *)this)->f5 = 0;
    o->flags5d0.b3 = 1;
    PowerMeter_lock_and_clear(((struct C0 *)o->power));
    loop(o, 0x4a);
    x70 = 0;
    Act2d_SSSweepSequence_choose_target(this);
}

/* 801e7098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e7098; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e5bd8 is Charge::Update, called with the embedded Charge at +0x70.
   Its time, full, gauge and delay are at +4, +0x10, +0x14 and +0x20.
   801e66ec passes the same fighter, target and position to 80022560.
   Character position and activity ID follow w6_types.h. */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct Character {
    char p[0x14];
    float pos[4];
    char p24[0x23a - 0x24];
    B8 f23a;
    char p1[0x24c - 0x23b];
    B8 f24c;
    B8 f24d;
    char p2[0x254 - 0x24e];
    int activityId;
};
extern "C" void fn_8018072c(H *, void *);
extern "C" void fn_80180b20(H *, void *);
extern "C" u8 Update__6ChargeFi(void *, void *);
extern "C" void fn_80022560(void *, void *, void *, int);
struct Charge {
    char p0[4];
    float time;
    char p8[8];
    float full, gauge;
    char p18[8];
    float delay;
    char p24[4];
    B8 flags;
    char p29[0x34 - 0x29];
};

struct T {
    char p0[0x2c];
    Character *fighter;
    char p30[0x3c - 0x30];
    void *target;
    char p40[4];
    float position[4];
    char p54[0x70 - 0x54];
    Charge charge;
    char pa4;
    B8 fa5;
    char pa6[0xb8 - 0xa6];
    H h;
};

extern "C" void fn_801e7098(T *t) {
    if (t->fighter->f23a.b6) t->fa5.b1 = 0;
    t->charge.flags.b0 = t->fa5.b1 && t->charge.gauge >= t->charge.full;
    if (Update__6ChargeFi(&t->charge, t->target) && t->fighter->activityId == 0x64) {
        Character *o = t->fighter;
        o->f24c.b1 = 1;
        o->f24c.b4 = 1;
        o->f24d.b3 = 1;
        fn_80022560(&t->fighter->f24c, t->target, t->position, 0);
    }
    if (t->charge.time > t->charge.delay) {
        if (t->h.obj && !t->h.valid()) fn_80180b20(&t->h, t->fighter->pos);
        fn_8018072c(&t->h, t->fighter->pos);
    } else {
        rel(&t->h);
    }
}

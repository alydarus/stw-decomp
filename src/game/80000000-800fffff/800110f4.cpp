/* 800110f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void playS(Owner *o, int st, float sp) {
    if (o->f1b0.b0) stop(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = sp;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 0;
    start(&o->tm, &o->tm);
}
struct A : Activity {
    char p10[5]; unsigned char x15;
    void f();
};
void A::f() {
    if (x15) {
        bf().b2 = 1;
        bf().b1 = 1;
        bf().b1 = 1;
        x15 = 3;
    }
    if (x15 != 4) {
        Owner *o = owner;
        if (o->state == 0xc9) {
            float n = wrap(3.1415927f + o->x50, 6.2831855f);
            if (o->x50 != n) o->x1c4 = 1;
            o->x50 = n;
            {
                Owner *p = owner;
                playS(p, 0x14, p->x310->speed);
            }
            x15 = 4;
        } else {
            loop(o, 0x1a);
        }
    } else {
        rewind(owner);
    }
}

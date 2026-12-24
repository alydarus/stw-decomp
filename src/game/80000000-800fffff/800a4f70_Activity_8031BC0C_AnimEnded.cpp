/* 800a4f70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__17Activity_8031BC0CFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
extern "C" void Release__8AnimHoldFP9Character(void *, Character *);
extern "C" void PlayerProgress_EndSlowMotion(Bits8 *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct Activity_8031BC0C : Activity {
    virtual ~Activity_8031BC0C();
    int x10; int x14; unsigned int x18; unsigned int x1c; unsigned int x20; float x24; float x28; Bits8 x2c; Bits8 x2d;
    void AnimEnded();
};
void Activity_8031BC0C::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x6a:
        loop(o, 0x6d);
        if (x2c.b2 && x18 < x20) {
            ((H16 *)this)->h6 = 1;
            if (x2d.b3 && !(x18 < x1c)) {
                if (x18 != 0) {
                    float v = x24 + (1.0471976f * Rng_float(&gRnd) - 0.5235988f);
                    x28 = v - 6.2831855f * (float)rndi(v / 6.2831855f);
                } else {
                    x28 = x24;
                }
            }
        } else {
            Release__8AnimHoldFP9Character(&x10, owner);
            ((H16 *)this)->h6 = 3;
            PlayerProgress_EndSlowMotion(((Bits8 *)owner->progress));
        }
        break;
    case 0x6d: {
        loop(o, 0x6c);
        H16 *h = (H16 *)this;
        if (h->h6 == 1) h->h6 = 2;
        else {
            byte().hi.b1 = 1;
            byte().hi.b2 = 1;
        }
        break;
    }
    case 0x6c:
        rewind(o);
        break;
    }
}

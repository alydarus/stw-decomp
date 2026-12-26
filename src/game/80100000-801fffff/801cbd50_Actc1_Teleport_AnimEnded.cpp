/* 801cbd50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc1_Teleport_AnimEnded; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801cba40 uses item and other at +0x10/+0x14, counts down wait at +0x18 and dispatches by phase at +0x20. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"

struct Prop {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void *v98();
};

extern "C" void Character_Teleport(Character *, void *, int);

struct A1 : Activity {
    Prop *item;
    Prop *other;
    float wait;
    char pad1c[4];
    int phase;
    A1();
};

extern "C" void AnimEnded__14Actc1_TeleportFv(A1 *a) {
    Character *o = a->owner;
    switch (o->anim.clip_id) {
    case 0xcf:
        if (a->other && a->wait > 0.0f) {
            Character_Teleport(a->owner, a->other->v98(), 1);
            a->owner->flags236.b5 = 1;
            a->owner->flags236.b2 = 0;
            play(a->owner, 0);
            a->phase = 2;
        } else {
            play(o, 0);
            Character_Teleport(a->owner, a->item->v98(), 1);
            a->phase = 3;
            a->owner->flags5d0.b3 = 0;
            ((BF *)a)->f5 = 1;
            ((BF *)a)->f6 = 1;
            a->phase = 3;
        }
        break;
    case 0:
        rewind(o);
        break;
    }
}

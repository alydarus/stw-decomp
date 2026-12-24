/* 800a3774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Activity_BowStance_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void Character_TakeOutBow(Owner *);
extern "C" void Character_SetHeldMissile(Owner *, int);
extern "C" void Activity_BowStance_AnimEnded(Activity *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0x6b:
        loop(o, 0x6c);
        Character_TakeOutBow(a->owner);
        if (a->owner->xc0->b1d) Character_SetHeldMissile(a->owner, 0x100);
        else Character_SetHeldMissile(a->owner, 8);
        a->owner->xbc->b1 = 1;
        a->bf().b1 = 1;
        a->bf().b2 = 1;
        break;
    case 0x6c: rewind(o); break;
    }
}

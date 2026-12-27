/* 800a3774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Activity_BowStance_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct PowerGuard { char p0[0x1d]; unsigned char guard; };    /* PowerState +0x1d (power_state.h) */
extern "C" void Character_TakeOutBow(Character *);
extern "C" void Character_SetHeldMissile(Character *, int);
extern "C" void AnimEnded__18Activity_BowStanceFv(Activity *a) {
    Character *o = a->owner;
    switch (o->anim.clip_id) {
    case 0x6b:
        loop(o, 0x6c);
        Character_TakeOutBow(a->owner);
        if (((PowerGuard *)((struct C0 *)a->owner->power))->guard) Character_SetHeldMissile(a->owner, 0x100);
        else Character_SetHeldMissile(a->owner, 8);
        ((Bits8 *)a->owner->progress)->b1 = 1;
        a->byte().hi.b1 = 1;
        a->byte().hi.b2 = 1;
        break;
    case 0x6c: rewind(o); break;
    }
}

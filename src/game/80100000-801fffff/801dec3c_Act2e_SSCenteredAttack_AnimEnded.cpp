/* 801dec3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act2e_SSCenteredAttack_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct A1 : Activity { char p10[0x44 - 0x10]; u8 never_set, missed, blocked; A1(); };
extern "C" void AnimEnded__22Act2e_SSCenteredAttackFv(A1 *a) {
    if (a->never_set || a->missed || a->blocked) {
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        loop(a->owner, 0x1a);
    } else {
        Character *o = a->owner;
        switch (o->anim.clip_id) {
        case 0x46:
        case 0x47:
            ((BF *)a)->f5 = 1;
            ((BF *)a)->f6 = 1;
            loop(a->owner, 0x1a);
            break;
        case 0x1a:
            rewind(o);
            break;
        }
    }
}

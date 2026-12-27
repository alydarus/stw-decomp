/* 801dd0b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act24_JumpAttack_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct AF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
extern "C" void Character_FinishDeath(Character *);
struct A1 : Activity { A1(); };
extern "C" void AnimEnded__16Act24_JumpAttackFv(A1 *a) {
    Character *o = a->owner;
    switch (o->anim.clip_id) {
    case 0x41:
        loop(o, 0x1a);
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        ((AF *)a)->h6 = 8;
        break;
    case 0x115:
        loop(o, 0x116);
        Character_FinishDeath(a->owner);
        break;
    case 0x116:
        rewind(o);
        break;
    }
}

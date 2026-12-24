/* 800a8bec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__15Act67_NpcAttackFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void Character_SetHeldMissile(Character *, int);
struct Act67_NpcAttack : Activity {
    virtual ~Act67_NpcAttack();
    char p10[0xc]; int x1c;
    void AnimEnded();
};
void Act67_NpcAttack::AnimEnded() {
    if (x1c == 0) {
        Character_SetHeldMissile(owner, 0x40);
        x1c = 1;
    }
    if (x1c == 1) {
        x1c = 2;
        Character *o = owner;
        switch (o->anim.clip_id) {
        case 0xde:
            loop(o, 0xdd);
            break;
        case 0x38:
            loop(o, 0x53);
            break;
        case 0x39:
            loop(o, 0x54);
            break;
        }
    } else {
        if (x1c != 4) {
            x1c = 4;
            byte().hi.b1 = 1;
            byte().hi.b2 = 1;
        }
        loop(owner, 0x1a);
    }
}

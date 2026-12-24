/* 80025c84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10AttackBaseFv */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
extern char D_803c6124[];
extern "C" {
void WeaponTrails_Stop(void *, Character *);
void WeaponTrails_StopTemporary(void *, Character *);
}
/* vtable 80311bc0; the same destructor out of line: exact 80023018 */
struct CombatActivity : Activity { virtual void Update() = 0; virtual void AnimEnded() = 0;
    virtual ~CombatActivity() {
        Character *c = owner;
        c->flags5d1.b1 = 0;
        if (c->flags5d1.b0) {
            if (c->char_type != 0) WeaponTrails_StopTemporary(D_803c6124, c);
            else WeaponTrails_Stop(D_803c6124, c);
        }
        owner->attack_target = 0;
        owner->flags235.b4 = 0;
        owner->anim.flags.b1 = 0;
        if (owner->char_type == 0) {
            owner->flags236.b2 = 1;
            ((Bits8 *)owner->progress)->b4 = 0;
            ((Bits8 *)owner->progress)->b6 = 0;
        } else {
            owner->flags236.b5 = 0;
        }
    }
};
/* vtable 80311bac; the same destructor out of line: 80023fc0 */
struct CombatActivity2 : CombatActivity { virtual void Update() = 0; virtual void AnimEnded() = 0;
    virtual ~CombatActivity2() {
        Character *c = owner;
        c->flags5d0.b7 = c->flags5d0.b5 = c->flags5d0.b6 = 0;
        c = owner;
        c->flags233.b6 = 1;
        c->flags233.b7 = 0;
    }
};
/* vtable 80311b84; base of the reactions, see exact 80025b9c */
struct AttackBase : CombatActivity2 {
    virtual ~AttackBase();
};
AttackBase::~AttackBase() {
    owner->flags239.b4 = 0;
    owner->flags235.b4 = 0;
}

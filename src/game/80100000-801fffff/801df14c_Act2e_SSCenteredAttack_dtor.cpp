/* 801df14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2e_SSCenteredAttack_dtor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
//CPP
/* Class table 803316e8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" {
/* Destructor body in C form: vtable 0x803316e8, then the base destructor CombatActivity_dtor(o, 0). target is a checked reference
   (pointer plus id): it is dropped when the target's id no longer matches. */
typedef unsigned short u16;
struct B5d0 { u8 p0 : 3, f4 : 1, p3 : 1, f2 : 1, f1 : 1, f0 : 1; };
struct B352 { u8 p0 : 1, f6 : 1, p2 : 6; };
struct B233 { u8 p0 : 6, f1 : 1, f0 : 1; };
/* functions of this file on the shared Character */
struct A : Character {
    void clear() { flags5d0.b7 = flags5d0.b5 = flags5d0.b6 = 0; }
};
struct Ref { Character *t; u32 id; bool valid() { if (!t) return false; if (id != t->uid) { t = 0; return false; } return true; } };
extern "C" char __vt__22Act2e_SSCenteredAttack[];
extern "C" void PowerMeter_unlock(void *);
extern "C" void SlowMotion_dtor(void *, int);
}
struct CombatActivity : Activity { virtual ~CombatActivity(); };    /* 0x80023018 */
struct Act2e_SSCenteredAttack : CombatActivity {
    char p10[8];
    Ref target;
    char p20[0x1c];
    char slow_motion[4];
    virtual ~Act2e_SSCenteredAttack();
    virtual void Update();       /* 801de6e0 */
    virtual void AnimEnded();    /* 801dec3c */
};
Act2e_SSCenteredAttack::~Act2e_SSCenteredAttack() {
    owner->health.attack_state = 0;
    owner->flags5d0.b3 = 0;
    owner->health.flags42.b1 = 1;
    ((A *)owner)->clear();
    if (target.valid()) {
        target.t->flags5d0.b3 = 0;
        if (f6 == 7) {
            target.t->flags233.b7 = 0;
            target.t->flags233.b6 = 1;
        }
    }
    PowerMeter_unlock(((void *)owner->power));
    SlowMotion_dtor(slow_motion, 0);
}

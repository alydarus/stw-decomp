/* Act2c_SSSweepAttack_dtor @ 801de36c  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* rage attack (activity whose constructor 801de44c / 801de530 blocks the rage meter with 801edfd4): the end lets it fill again */
extern "C" void PowerMeter_unlock(void *);
extern "C" void SlowMotion_dtor(u8 *, int);
struct AttackBase : Activity { virtual ~AttackBase(); };    /* 0x80025c84 */
struct Act2c_SSSweepAttack : AttackBase {
    u8 x10[0x70 - 0x10];
    u8 slow_motion[1];
    virtual ~Act2c_SSSweepAttack();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act2c_SSSweepAttack::~Act2c_SSSweepAttack() {
    owner->health.attack_state = 0;
    owner->flags5d0.b3 = 0;
    owner->flags235.b4 = 0;
    { Character *o = owner; o->flags5d0.b7 = o->flags5d0.b5 = o->flags5d0.b6 = 0; }
    owner->flags5d0.b4 = 0;
    PowerMeter_unlock(owner->power);
    owner->flags23b.b3 = 0;
    SlowMotion_dtor(slow_motion, 0);
}

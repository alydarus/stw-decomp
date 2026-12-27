/* Act24_JumpAttack_dtor @ 801dd2b0  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80025c84 is the base Reaction destructor. See gc_types.h for owner and vtbl,
 * character_generated.h for the flag bytes and health, and character_hit_800468e0.h
 * for attack_state (+0x310 + 0x38). Bit names give the GC masks. */
#include "match/ctx.h"
#include "include/shared/character.h"


struct AttackBase : Activity { virtual ~AttackBase(); };    /* 0x80025c84 */
struct Act24_JumpAttack : AttackBase {
    virtual ~Act24_JumpAttack();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act24_JumpAttack::~Act24_JumpAttack()
{
    Character *c;
    owner->health.attack_state = 0;
    owner->flags235.b4 = 0;
    c = owner;
    c->flags5d0.b7 = c->flags5d0.b5 = c->flags5d0.b6 = 0;
    owner->flags5d0.b4 = 0;
    owner->flags234.b0 = 0;
    c = owner;
    c->flags233.b6 = 1;
    c->flags233.b7 = 0;
}

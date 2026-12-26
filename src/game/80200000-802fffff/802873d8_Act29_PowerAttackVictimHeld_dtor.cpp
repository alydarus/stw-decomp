/* Act29_PowerAttackVictimHeld_dtor @ 802873d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim23:2) - worker B */
/* Class table 8033fa48: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act29_PowerAttackVictimHeld : Activity {
    virtual ~Act29_PowerAttackVictimHeld();
    virtual void Update();       /* 80287388 */
    virtual void AnimEnded();    /* 8028738c */
};
Act29_PowerAttackVictimHeld::~Act29_PowerAttackVictimHeld() {
    owner->flags236.b5 = 0;
    owner->flags5d0.b3 = 0;
}

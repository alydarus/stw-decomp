/* Actd0_PowerAttackRadialSpear_dtor @ 80286580  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim23:2) - worker B */
/* Class table 8033fa70: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Actd0_PowerAttackRadialSpear : Activity {
    virtual ~Actd0_PowerAttackRadialSpear();
    virtual void Update();       /* 80286400 */
    virtual void AnimEnded();    /* 80286480 */
};
Actd0_PowerAttackRadialSpear::~Actd0_PowerAttackRadialSpear() {
    owner->flags5d0.b3 = 0;
    owner->flags236.b5 = 0;
}

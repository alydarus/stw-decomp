/* Actc7_AresPowerJump_dtor @ 8025afa0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim21:2) - worker B */
/* Class table 8033df7c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Actc7_AresPowerJump : Activity {
    virtual ~Actc7_AresPowerJump();
    virtual void Update();       /* 8025b008 */
    virtual void AnimEnded();    /* 8025b8e4 */
};
Actc7_AresPowerJump::~Actc7_AresPowerJump() {
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 1;
}

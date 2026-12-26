/* Act61_FireThrowTwoPart_dtor @ 801c44cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
/* Class table 8032ff8c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act61_FireThrowTwoPart : Activity {
    virtual ~Act61_FireThrowTwoPart();
    virtual void Update();       /* 801c4140 */
    virtual void AnimEnded();    /* 801c4398 */
};
Act61_FireThrowTwoPart::~Act61_FireThrowTwoPart() {
    owner->flags236.b5 = 0;
}

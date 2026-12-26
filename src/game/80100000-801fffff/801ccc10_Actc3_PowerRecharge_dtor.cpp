/* Actc3_PowerRecharge_dtor @ 801ccc10  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
/* Class table 8032feb0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Actc3_PowerRecharge : Activity {
    virtual ~Actc3_PowerRecharge();
    virtual void Update();       /* 801ccc68 */
    virtual void AnimEnded();    /* 801ccdf0 */
};
Actc3_PowerRecharge::~Actc3_PowerRecharge() {
    owner->flags233.b6 = 1;
}

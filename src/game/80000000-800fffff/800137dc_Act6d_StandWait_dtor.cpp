/* Act6d_StandWait_dtor @ 800137dc  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
/* Class table 803117b8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act6d_StandWait : Activity {
    virtual ~Act6d_StandWait();
    virtual void Update();       /* 80013658 */
    virtual void AnimEnded();    /* 800136c0 */
};
Act6d_StandWait::~Act6d_StandWait() {
    owner->flags236.b5 = 0;
}

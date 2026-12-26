/* Activity_GassedCower_dtor @ 800b5370  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
/* Class table 8031c0a0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Activity_GassedCower : Activity {
    virtual ~Activity_GassedCower();
    virtual void Update();       /* 800b53c8 */
    virtual void AnimEnded();    /* 800b53fc */
};
Activity_GassedCower::~Activity_GassedCower() {
    owner->flags236.b5 = 0;
}

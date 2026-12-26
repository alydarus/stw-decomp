/* Act60_GiveOrderToFire_dtor @ 800a76b8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 8031bb80: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act60_GiveOrderToFire : Activity {
    virtual ~Act60_GiveOrderToFire();
    virtual void Update();       /* 800a76fc */
    virtual void AnimEnded();    /* 800a7954 */
};
Act60_GiveOrderToFire::~Act60_GiveOrderToFire() {}

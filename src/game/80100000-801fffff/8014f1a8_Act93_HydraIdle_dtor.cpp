/* Act93_HydraIdle_dtor @ 8014f1a8  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Class table 80323a88: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern "C" {
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
}
struct Act93_HydraIdle : Activity {
    virtual ~Act93_HydraIdle();
    virtual void Update();       /* 8014ef64 */
    virtual void AnimEnded();    /* 8014f04c */
};
Act93_HydraIdle::~Act93_HydraIdle() {
    owner->flags236.b5 = 0;
    { Character *o = owner; o->flags233.b6 = 1; o->flags233.b7 = 0; }
    f2 = 1;
    f1 = 1;
}

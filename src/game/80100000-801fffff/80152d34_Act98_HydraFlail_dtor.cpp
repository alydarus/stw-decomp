/* Act98_HydraFlail_dtor @ 80152d34  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Class table 80323a38: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern "C" {
/* activity destructor: restores the owner's state bits and health mode, then 80048ac4(owner, 9) */
void Character_SetAllianceGroup(Character *, int);
}
struct Act98_HydraFlail : Activity {
    virtual ~Act98_HydraFlail();
    virtual void Update();       /* 80152c0c */
    virtual void AnimEnded();    /* 80152c10 */
};
Act98_HydraFlail::~Act98_HydraFlail() {
    owner->flags233.b6 = 1;
    f2 = 1;
    f1 = 1;
    owner->health.mode = 0;
    owner->flags233.b2 = 0;
    Character_SetAllianceGroup(owner, 9);
}

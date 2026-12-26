/* Act9c_HydraPitEmerge_dtor @ 80153ea0  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Class table 803239fc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern "C" {
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
}
struct Act9c_HydraPitEmerge : Activity {
    virtual ~Act9c_HydraPitEmerge();
    virtual void Update();       /* 801560f8 */
    virtual void AnimEnded();    /* 80153db0 */
};
Act9c_HydraPitEmerge::~Act9c_HydraPitEmerge() {
    owner->flags233.b6 = 1;
    f2 = 1;
    f1 = 1;
    owner->health.mode = 0;
    owner->flags233.b2 = 0;
}

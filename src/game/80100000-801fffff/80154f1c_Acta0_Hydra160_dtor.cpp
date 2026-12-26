/* Acta0_Hydra160_dtor @ 80154f1c  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Class table 803239ac: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern "C" {
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
}
struct Acta0_Hydra160 : Activity {
    virtual ~Acta0_Hydra160();
    virtual void Update();       /* 80154e0c */
    virtual void AnimEnded();    /* 80154ee0 */
};
Acta0_Hydra160::~Acta0_Hydra160() {
    owner->flags233.b6 = 1;
    f2 = 1;
    f1 = 1;
    owner->flags236.b5 = 0;
    owner->health.mode = 0;
}

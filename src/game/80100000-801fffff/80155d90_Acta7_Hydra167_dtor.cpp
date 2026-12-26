/* Acta7_Hydra167_dtor @ 80155d90  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Class table 80323970: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern "C" {
/* destructor of an activity that gives the owner back its +0x54 value (kept at +0x14) */
void Character_SetAllianceGroup(Character *, int);
}
struct Acta7_Hydra167 : Activity {
    u8 x10[4];
    f32 full_scale;
    virtual ~Acta7_Hydra167();
    virtual void Update();       /* 80155ba8 */
    virtual void AnimEnded();    /* 80155d54 */
};
Acta7_Hydra167::~Acta7_Hydra167() {
    owner->flags233.b6 = 1;
    owner->flags236.b5 = 0;
    owner->scale = full_scale;
    Character_SetAllianceGroup(owner, 9);
}

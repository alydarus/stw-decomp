/* Act3b_LadderClimb_dtor @ 80236638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* the header describes the members; here the name belongs to the class */
#define Act3b_LadderClimb LadderClimbData
#include "match/ladder_climb.h"
#undef Act3b_LadderClimb
extern "C" {
void Character_ShowWeapon(Character *);
void Act3b_LadderClimb_LetGo(LadderClimbData *);
f32 Act3b_LadderClimb_ApplyClipHeight(LadderClimbData *, u8);
u8 Act3b_LadderClimb_IsGettingOff(LadderClimbData *);
}
struct Act3b_LadderClimb : Activity {
    virtual ~Act3b_LadderClimb();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act3b_LadderClimb::~Act3b_LadderClimb() {
    LadderClimbData *self = (LadderClimbData *)this;
    Act3b_LadderClimb_LetGo(self);
    if (self->flags.b0 && Act3b_LadderClimb_IsGettingOff(self) != 0) {
        Act3b_LadderClimb_ApplyClipHeight(self, 0);
    }
    if (owner->char_type == 0) {
        Character_ShowWeapon(owner);
    }
}

/* Act3b_LadderClimb_dtor @ 80236638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ladder_climb.h"
extern char D_8033d0ec[];
void __dt__8ActivityFv(ActivityData *, int);
void Character_ShowWeapon(Character *);
void Act3b_LadderClimb_LetGo(Act3b_LadderClimb *);
f32 Act3b_LadderClimb_ApplyClipHeight(Act3b_LadderClimb *, u8);
u8 Act3b_LadderClimb_IsGettingOff(Act3b_LadderClimb *);
Act3b_LadderClimb *Act3b_LadderClimb_dtor(Act3b_LadderClimb *self) {
    Character *owner;

    if (self != NULL) {
        self->base.vtbl = D_8033d0ec;
        Act3b_LadderClimb_LetGo(self);
        if (self->flags.b0 && Act3b_LadderClimb_IsGettingOff(self) != 0) {
            Act3b_LadderClimb_ApplyClipHeight(self, 0);
        }
        owner = self->base.owner;
        if (owner->char_type == 0) {
            Character_ShowWeapon(owner);
        }
        __dt__8ActivityFv(&self->base, 0);
    }
    return self;
}

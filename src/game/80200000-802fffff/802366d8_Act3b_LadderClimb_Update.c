/* Act3b_LadderClimb_Update @ 802366d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ladder_climb.h"
u8 Act3b_LadderClimb_Approach(Act3b_LadderClimb *);
void Act3b_LadderClimb_UpdateMotion(Act3b_LadderClimb *);

void Update__17Act3b_LadderClimbFv(Act3b_LadderClimb *self) {
    u8 flags = WHOLE_BYTE(self->flags);
    if (!((flags >> 6) & 1) && (((flags >> 7) & 1) || Act3b_LadderClimb_Approach(self) != 0)) {
        Act3b_LadderClimb_UpdateMotion(self);
    }
}

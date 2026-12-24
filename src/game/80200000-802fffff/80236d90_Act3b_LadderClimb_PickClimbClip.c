/* Act3b_LadderClimb_PickClimbClip @ 80236d90  EXACT GC/2.7 -O4,s -relax_pointers -str pool (sm-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
/* S is a character: +0x1ac is the animation id, and 0x184 (the number of animation ids) means "none"
   (CONTRIBUTING.md, animation id ruling). Other names are address names; v14 is a signed speed or input. */
struct T { ActivityData base; char p10[0x14 - 0x10]; float v14; char pad18[0x2c]; int dir; };
void Act3b_LadderClimb_SetStepRatio(struct T *, int, float);
int Act3b_LadderClimb_TryClimbUp(struct T *, float, int);
int Act3b_LadderClimb_TryClimbDown(struct T *, float, int);
u8 IsGetOff__11LadderClipsFi(struct T *, int);
void Act3b_LadderClimb_SetGetOffRatio(struct T *, int, int, float);
int Act3b_LadderClimb_PickClimbClip(struct T *t, float dt) {
    int anim = 0x184;
    if (t->v14 > 0.00001f && !((WHOLE_BYTE(t->base.owner->flags56d) >> 7) & 1)) {
        if (t->dir != 1) { Act3b_LadderClimb_SetStepRatio(t, 1, dt); t->dir = 1; }
        anim = Act3b_LadderClimb_TryClimbUp(t, dt, t->base.owner->anim.clip_id);
    } else if (t->v14 < -0.00001f && !((WHOLE_BYTE(t->base.owner->flags56d) >> 6) & 1)) {
        if (t->dir != -1) { Act3b_LadderClimb_SetStepRatio(t, 0, dt); t->dir = -1; }
        anim = Act3b_LadderClimb_TryClimbDown(t, dt, t->base.owner->anim.clip_id);
    }
    if (IsGetOff__11LadderClipsFi(t, anim)) Act3b_LadderClimb_SetGetOffRatio(t, t->dir == 1, anim, dt);
    return anim;
}

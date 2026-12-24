/* 80236918 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_PickClip; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802391b0/80239480 test the two ladder get-on clips. The saved
   position comes from character_generated.h and 8023788c uses its X/Z.
   The bit at +0x56c is consumed by the attack selection through 80236a14
   and 80238db0..80238e64. Table 8031c408 names clip 26 ANIM_FIGHT_READY.
   The skeleton has 0x184 clips (8003b894), so 0x184 leaves the selection alone. */
#include "match/ctx.h"
#include "include/shared/character.h"

enum { ANIM_FIGHT_READY = 26, CLIP_COUNT = 0x184 };


typedef struct {
    ActivityData base; char p10[0x18 - 0x10];
    float startXZ[2];
} Act3b_LadderClimb;

extern int Act3b_LadderClimb_PickIdleClip(Act3b_LadderClimb *);
extern u8 Act3b_LadderClimb_IsGettingOn(Act3b_LadderClimb *);
extern float Act3b_LadderClimb_ApplyClipHeight(Act3b_LadderClimb *, u8);
extern u8 Act3b_LadderClimb_IsGettingOff(Act3b_LadderClimb *);
extern int Act3b_LadderClimb_PickAttackClip(Act3b_LadderClimb *, float);
extern int Act3b_LadderClimb_PickClimbClip(Act3b_LadderClimb *, float);

static inline void set2(float *pos, float x, float z)
{
    pos[0] = x;
    pos[1] = z;
}

int Act3b_LadderClimb_PickClip(Act3b_LadderClimb *state)
{
    int animation = Act3b_LadderClimb_PickIdleClip(state);
    float height;

    if (Act3b_LadderClimb_IsGettingOn(state)) {
        set2(state->startXZ, state->base.owner->pos.x, state->base.owner->pos.z);
    }
    height = Act3b_LadderClimb_ApplyClipHeight(state, 1);
    if (Act3b_LadderClimb_IsGettingOff(state)) {
        animation = ANIM_FIGHT_READY;
    } else {
        int next = CLIP_COUNT;
        if (state->base.owner->flags56c.b6) {
            if (!Act3b_LadderClimb_IsGettingOn(state))
                next = Act3b_LadderClimb_PickAttackClip(state, height);
            state->base.owner->flags56c.b6 = 0;
        } else {
            next = Act3b_LadderClimb_PickClimbClip(state, height);
        }
        if (next != CLIP_COUNT)
            animation = next;
    }
    return animation;
}

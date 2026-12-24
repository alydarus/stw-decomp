/* Activity_BallistaUse_Update @ 800a8204  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Leap start: copies the goal (+0x14c of the parameters) and hands it to Character_set_move_goal, marks the owner
 * airborne twice around setting flag 0x02 of +0x236, faces the parameter yaw (+0x15c) and plays clip 0x149 at speed
 * 0.001 from a start frame scaled by how far the parameter angle (+0x160) plus pi/6 falls short of pi/3.
 * Shape note: the angle is one variable updated in place (`t = angle; t += k; t = pi/3 - t;`), with pi/6 in a
 * non-const local; a new variable for any step moves the FPR colours at 0x800a82b8..0x800a82e0.
 * Uses include/anim_play.h (play) from open PR #89. */
#include "match/ctx.h"

struct Goal_800a8204 {
    f32 x, y, z, w;
};

#include "include/game/player_800a8204.h"

struct Params_800a8204 {
    char p0[0x14c];
    Goal_800a8204 goal;
    f32 yaw;
    f32 angle;
};

struct Act_800a8204 {
    u16 flags;
    Actor_800a8204 *owner;
    s32 id;
    void *vtbl;
    Params_800a8204 *params;
};

extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Act_800a8204 *a, Goal_800a8204 *goal);
extern "C" void ActorAnimView_CaptureBlendPose(Player_800a8204 *);
extern "C" void MatrixBlock_StartClip(Player_800a8204 *, Player_800a8204 *);

#include "include/anim_play.h"

static inline void launch(Actor_800a8204 *e)
{
    e->flags234.b80 = 1;
    e->hang_time = 0;
}

static inline void face(Actor_800a8204 *e, f32 yaw)
{
    if (e->yaw != yaw)
        e->turned = 1;
    e->yaw = yaw;
}

extern "C" void Activity_BallistaUse_Update(Act_800a8204 *a)
{
    Goal_800a8204 goal;
    goal = a->params->goal;
    SetMoveGoal__8ActivityFRC4Vec4(a, &goal);
    launch(a->owner);
    a->owner->flags236.b02 = 1;
    launch(a->owner);
    face(a->owner, a->params->yaw);
    f32 k = 0.5235988f;
    f32 t = a->params->angle;
    t += k;
    Actor_800a8204 *e = a->owner;
    t = 1.0471976f - t;
    f32 start = e->anim.bank->leap->x8 * (t / 1.0471976f);
    play(e, 0x149, start, 0.001f, 0);
}

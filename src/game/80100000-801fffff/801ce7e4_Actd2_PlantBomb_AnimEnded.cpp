/* Actd2_PlantBomb_AnimEnded @ 801ce7e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Turn-around activity step: on the first pass (stage +0x20 != 3) turns the owner by pi, wrapped back into one turn
 * (wrap() of the public inl_shared.h), marks it turned (+0x1c4) when the heading changes, plays
 * clip 0x1a from 0 at rate 1 (play() of the shared anim_play.h) and sets stage 3; later passes rewind the clip
 * (time 0, frame 0) and restart it.
 * The DOL reads the heading again for the change test (0x801ce874): the turn reads the owner through the activity
 * again, as play() does (the local read once is CSE-d with the first load). The heading is copied to t before pi is
 * added (t = yaw + pi in one expression swaps f0/f2). ".sdata2": pi, 2pi, 0.5, 0, 1, 0.05 and the int bias. */
#include "match/ctx.h"

#include "include/game/player_800a8204.h"

struct Act_801ce7e4 {
    u16 flags;
    Actor_800a8204 *owner;
    s32 id;
    void *vtbl;
    u8 p10[0x20 - 0x10];
    s32 stage;
};

extern "C" void ActorAnimView_CaptureBlendPose(Player_800a8204 *);
extern "C" void MatrixBlock_StartClip(Player_800a8204 *, Player_800a8204 *);

#include "include/anim_play.h"
#include "include/game/inl_shared.h"


static inline void face(Actor_800a8204 *e, f32 yaw)
{
    if (e->yaw != yaw)
        e->turned = 1;
    e->yaw = yaw;
}

extern "C" void Actd2_PlantBomb_AnimEnded(Act_801ce7e4 *a)
{
    if (a->stage != 3) {
        Actor_800a8204 *e = a->owner;
        f32 t = e->yaw;
        t = t + 3.1415927f;
        face(a->owner, wrap(t, 6.2831855f));
        play(a->owner, 0x1a, 0.0f, 1.0f, 0);
        a->stage = 3;
    } else {
        Actor_800a8204 *e = a->owner;
        e->anim.time = 0.0f;
        e->anim.frame = 0;
        MatrixBlock_StartClip(&e->anim, &e->anim);
    }
}

/* Actc6_ReviveBody_BurnAndGetUp @ 80259e2c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Arms the timer, calls fn_801bda40 and Character_AddDeathDrop, sets two flags, then picks one of four anim ids by
   the actor's type (0x15) and by whether the matrix's z column points up (y > 0), and starts that anim.
   Evidence: play() keeps 0.05f * (f32)n as its own inline return (frames_to_time), so the product is fmuls +
   fsubs instead of fmsubs; the old source needed #pragma fp_contract off for that. The z column is stored to
   a stack V3 (three dead stfs) through a pointer to the local, filled by a set inline whose argument
   order gives the y, z, x load order seen in the DOL.
   Xbox 9be77..9bea3 passes zero as the optional target. GC 800abb4c and 800abb68 read id and state through the animation object at actor+0xe0. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef float f32;

typedef struct Mat44 { f32 r[4][4]; } Mat44;

/* Field offsets below are relative to the actor. */


typedef struct Task {
    ActivityData base;
    f32 until;                /* 0x10 */
    u8 done;                  /* 0x14 */
    u8 armed;                 /* 0x15 */
} Task;

extern "C" {
extern f32 D_80360434[];
extern char D_803c8678[];
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void Light__5BurnsFP9CharactersfPv(void *, Character *, s16, f32, Character *);
void Character_AddDeathDrop(Character *, int, u32);
}

static inline void vset(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

/* frame count to seconds (20 frames per second) */
static inline f32 frames_to_time(int n) { return 0.05f * (f32)n; }

static inline void play(Character *act, int id)
{
    if (act->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&act->anim);
    act->anim.clip_id = id;
    act->anim.time = 0.0f;
    act->anim.speed = 1.0f;
    act->anim.frame = (int)(act->anim.time / 0.05f);
    act->anim.flags.b0 = 1;
    act->anim.loop_start = act->anim.time;
    act->anim.loop_end_frame = act->anim.frame + 2;
    act->anim.loop_length = frames_to_time(act->anim.loop_end_frame) - act->anim.loop_start;
    MatrixBlock_StartClip(&act->anim, &act->anim);
}

extern "C" void BurnAndGetUp__16Actc6_ReviveBodyFv(Task *task)
{
    Character *act;
    V3 fwd;
    V3 *dir = &fwd;
    u8 facing_up;

    task->done = 0;
    task->until = D_80360434[0] + 3.0f;
    task->armed = 1;
    Light__5BurnsFP9CharactersfPv(D_803c8678, task->base.owner, -1, 10.0f, 0);
    task->base.owner->flags236.b2 = 1;
    task->base.owner->flags236.b5 = 1;
    Character_AddDeathDrop(task->base.owner, 0x22, 10);

    act = task->base.owner;
    vset(dir, ((Mat44 *)act->anim.bone_matrices)->r[0][2], ((Mat44 *)act->anim.bone_matrices)->r[1][2], ((Mat44 *)act->anim.bone_matrices)->r[2][2]);
    if (dir->y > 0.0f)
        facing_up = 1;
    else
        facing_up = 0;

    if (act->char_type == 0x15) {
        if (facing_up)
            play(act, 0xcb);
        else
            play(act, 0xca);
    } else if (facing_up) {
        play(act, 0xb4);
    } else {
        play(act, 0xb5);
    }
}

/* 80286254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__28Actd0_PowerAttackRadialSpearFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void SoundSystem_PlayStreamAt(int sound, float *at);
void SoundEvents_PlayAt(void *, int kind, float *at);
extern char D_803af484[];
}
/* animation player of an actor */
/* functions of this file on the shared AnimPlayer */
struct Animation : AnimPlayer {
    void Loop(int animation) {
        if (flags.b0) ActorAnimView_CaptureBlendPose(&(*(AnimPlayer *)&rows));
        clip_id = animation;
        time = 0.0f;
        speed = 1.0f;
        frame = (int)(time / 0.05f);
        flags.b0 = 1;
        loop_start = time;
        loop_end_frame = frame + 2;
        float end = 0.05f * (float)loop_end_frame;
        loop_length = end - loop_start;
        MatrixBlock_StartClip(&(*(AnimPlayer *)&rows), &(*(AnimPlayer *)&rows));
    }
};
/* what an actor is doing; vtable 0x80311958 */
struct Actd0_PowerAttackRadialSpear : Activity {
    Actd0_PowerAttackRadialSpear(Character *a);
    virtual ~Actd0_PowerAttackRadialSpear();
};
Actd0_PowerAttackRadialSpear::Actd0_PowerAttackRadialSpear(Character *a) : Activity(a, 0xd0) {
    a->state30c.b1 = 1;
    a->flags5d0.b3 = 1;
    a->flags236.b5 = 1;
    f1 = 0;
    f2 = 0;
    ((Animation &)a->anim).Loop(0x67);
    f6 = 0;
    SoundSystem_PlayStreamAt(0x7a, (&a->pos.x));
    SoundEvents_PlayAt(D_803af484, 0x1d, (&a->pos.x));
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Animation, sizeof(Animation) == sizeof(Shared_AnimPlayer));

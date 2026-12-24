/* 802852f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__28Actcf_PowerAttackRadialSwordFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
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
struct Actcf_PowerAttackRadialSword : Activity {
    int x10;
    int x14;
    s8 x18;
    Actcf_PowerAttackRadialSword(Character *a);
    virtual ~Actcf_PowerAttackRadialSword();
};
Actcf_PowerAttackRadialSword::Actcf_PowerAttackRadialSword(Character *a) : Activity(a, 0xcf) {
    a->state30c.b1 = 1;
    a->flags5d0.b3 = 1;
    a->flags236.b5 = 1;
    f1 = 0;
    f2 = 0;
    x18 = -1;
    x14 = 0;
    ((Animation &)a->anim).Loop(0x67);
    f6 = 0;
}

/* 802871e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__27Act29_PowerAttackVictimHeldFP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h gives power at +0xc0 and invulnerable at +0x5d0 mask 0x10. The player start is MatrixBlock_StartClip (gc_types.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
u8 PowerState_is_lightning_active(void *);
void PowerState_end_lightning(void *);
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
struct Act29_PowerAttackVictimHeld : Activity {
    Act29_PowerAttackVictimHeld(Character *a);
    virtual ~Act29_PowerAttackVictimHeld();
};
Act29_PowerAttackVictimHeld::Act29_PowerAttackVictimHeld(Character *a) : Activity(a, 0x29) {
    a->flags236.b5 = 1;
    a->state30c.b6 = 1;
    f4 = 0;
    a->flags5d0.b3 = 1;
    f1 = 0;
    f2 = 0;
    ((Animation &)a->anim).Loop(0);
    if (((void *)a->power) && PowerState_is_lightning_active(((void *)a->power))) PowerState_end_lightning(((void *)a->power));
}

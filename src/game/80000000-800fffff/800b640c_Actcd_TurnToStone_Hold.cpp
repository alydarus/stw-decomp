/* 800b640c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hold__17Actcd_TurnToStoneFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void Play(int id, f32 start, f32 speed, bool loop) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = start;
        anim.speed = speed;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = loop;
        if (loop) {
            anim.loop_start = anim.time;
            anim.loop_end_frame = anim.frame + 2;
            anim.loop_length = FrameTime(anim.loop_end_frame) - anim.loop_start;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Actcd_TurnToStone : Activity {    /* vtable 0x8031C08C */
    int state;
    char p14[0x18];
    int type;
    virtual ~Actcd_TurnToStone();
    void Land();      /* 0x800b5be8 */
    void Hold();       /* 0x800b640c */
    u8 IsBodyAboveGround();     /* 0x800b60c8 */
    void Track();      /* 0x800b64c0 */
    void Leave();      /* 0x800b65fc */
    virtual void Update();
};
void Actcd_TurnToStone::Hold() {
    if (!IsBodyAboveGround()) {
        ((CharacterFns *)owner)->Play(owner->anim.clip_id, owner->anim.time, 0.0f, false);
        state = 2;
    }
}

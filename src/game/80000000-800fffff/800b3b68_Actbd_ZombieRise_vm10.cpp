/* 800b3b68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__19Activity_ZombieRiseFv */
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
/* a stream of the sound system and the link of the object that started a sound on it */
struct Link;
struct Stream {
    u32 references;
    char p4[0x74];
    Link *link;
    char p7c[6];
    u16 active;
    u32 id;
};
extern "C" u8 fn_80264810(Stream *);
extern "C" void FxHandle_stop(Link *);    /* stops it */
struct Link {
    u32 id;
    u32 kind;    /* 0: none */
    u8 started : 1;
    Stream **stream;
    /* same body as in 8002a824 */
    u8 IsAlive() {
        u8 alive;
        if (!started) {
            alive = 0;
        } else if (stream) {
            Stream *s = *stream;
            u32 i = id;
            alive = 0;
            if (this == s->link && i == s->id && (s->active || (s->references && fn_80264810(s)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void Play(int id, f32 speed, bool loop) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = 0.0f;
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
struct Activity_ZombieRise : Activity {    /* vtable 0x8031C0DC */
    int x10;
    Link link;
    virtual ~Activity_ZombieRise();
    virtual void AnimEnded();
};
void Activity_ZombieRise::AnimEnded() {
    ((CharacterFns *)owner)->Play(0, 1.0f, true);
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 0;
    owner->flags234.b1 = 0;
}

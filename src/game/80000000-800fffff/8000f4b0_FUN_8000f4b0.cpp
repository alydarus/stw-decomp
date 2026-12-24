/* 8000f4b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Activity_803116A4Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct AnimSet { char p0[0xc]; AnimEntry *entries[388]; };
struct AnimPlayer {
    char p0[0xa8]; AnimSet *set; char pac[8];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
extern "C" int sda13_m6630;    /* random generator */
extern "C" int Rng_int(int *, int);    /* Rng_int */
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x20]; u8 x44; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int x5cc; Bits flags5d0;
    void Play(int id, f32 speed, bool loop) {
        if (anim.flags.b7) ActorAnimView_CaptureBlendPose(&anim);
        anim.id = id;
        anim.time = 0.0f;
        anim.speed = speed;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b7 = loop;
        if (loop) {
            anim.loopStart = anim.time;
            anim.loopEndFrame = anim.frame + 2;
            anim.loopEnd = FrameTime(anim.loopEndFrame) - anim.loopStart;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_8031BC48 : Activity { virtual ~Activity_8031BC48(); };    /* vtable 0x8031BC48, destructor 0x800a33bc (exact) */
struct Activity_803116A4 : Activity_8031BC48 {
    int x10;
    virtual ~Activity_803116A4();
    void AnimEnded();
};
void Activity_803116A4::AnimEnded() {
    if (x10 == 0) {
        int id;
        if (owner->anim.set->entries[27] && Rng_int(&sda13_m6630, 1) == 0) id = 27;
        else id = 26;
        owner->Play(id, 1.0f, true);
    } else {
        owner->RestartAnim();
    }
}

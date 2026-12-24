/* 800b4bd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__21Act47_FrazzledByPowerFv */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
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
struct Weapon { char p0[6]; u16 number; };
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
struct Clock { f32 now, step, x8; };
extern Clock D_80360434;
extern int sda_m6630;
extern u8 sda_m7249;    /* the next of four animations */
extern "C" void FxHandle_update(Link *, Vec4 *);
extern "C" void Highlight_StartFlash(int *);
extern "C" f32 Rng_float(int *);
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x20]; u8 phys_enabled; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int loaded_missile; Bits flags5d0;
    char p5d1[0x87f]; int aim_highlight;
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
};
struct Activity {    /* destructor 0x80022bbc */
    struct { u16 f0 : 6, phase : 4, f10 : 6; } flags; u8 x2[2];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act47_FrazzledByPower : Activity {    /* vtable 0x8031C0B4 */
    Weapon *weapon;
    u32 weaponNumber;
    f32 x18;
    f32 x1c;
    int state;
    Link link;
    virtual ~Act47_FrazzledByPower();
    virtual void Update();
};
void Act47_FrazzledByPower::Update() {
    if (link.kind) FxHandle_update(&link, &owner->pos);
    if (weapon && weaponNumber != weapon->number) weapon = 0;
    if (flags.phase == 0) {
        x18 -= D_80360434.step;
        if (x18 < 0.0f) {
            Highlight_StartFlash(&owner->aim_highlight);
            x18 = 0.1f * Rng_float(&sda_m6630);
        }
        x1c -= D_80360434.step;
        if (x1c < 0.0f) {
            if (link.kind && link.IsAlive()) FxHandle_stop(&link);
            flags.phase = 1;
            int anim = sda_m7249++ + 197;
            if (sda_m7249 == 4) sda_m7249 = 0;
            owner->Play(anim, 1.0f, true);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, set, Shared_AnimPlayer, skeleton) && AT(AnimPlayer, frame, Shared_AnimPlayer, frame) && AT(AnimPlayer, time, Shared_AnimPlayer, time) &&
    AT(AnimPlayer, speed, Shared_AnimPlayer, speed) && AT(AnimPlayer, loopStart, Shared_AnimPlayer, loop_start) && AT(AnimPlayer, loopEnd, Shared_AnimPlayer, loop_length) &&
    AT(AnimPlayer, loopEndFrame, Shared_AnimPlayer, loop_end_frame) && AT(AnimPlayer, id, Shared_AnimPlayer, clip_id) && AT(AnimPlayer, flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, x2, Shared_ActivityData, x2) && AT(Activity, owner, Shared_ActivityData, owner) &&
    AT(Activity, id, Shared_ActivityData, id));

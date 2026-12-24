/* 800b485c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BurningRun_AnimEnded */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
extern "C" {
void ActorAnimView_CaptureBlendPose(struct Blender *);
void MatrixBlock_StartClip(struct Blender *, struct Blender *);
}
struct Blender { char p0[16]; };
struct Frames { char p0[8]; float length; };
struct FrameTable { char p0[12]; Frames *frames[1]; };
struct Animation {
    Blender blender;
    char p10[0xa8 - 0x10];
    FrameTable *table;
    char pac[0xb4 - 0xac];
    int frame;
    float time, speed, loopStart, loopLength;
    int loopFrame;
    int id;
    u8 looping : 1;
    void Play(int animation, float start) {
        if (looping) ActorAnimView_CaptureBlendPose(&blender);
        id = animation;
        time = start;
        speed = 0.0f;
        frame = (int)(time / 0.05f);
        looping = 0;
        MatrixBlock_StartClip(&blender, &blender);
    }
};
struct Weapon { char p0[6]; u16 number; };
/* a weapon that may have gone since; its number tells */
struct WeaponHandle {
    Weapon *weapon;
    u32 number;
    Weapon *Get() {
        if (weapon && number != weapon->number) weapon = 0;
        return weapon;
    }
};
struct Actor {
    char p0[0xc4];
    int kind;
    char pc8[0xe0 - 0xc8];
    Animation animation;
    char p1b4[0x31a - 0x1b4];
    s16 damage;
    char p31c[0x5e4 - 0x31c];
    WeaponHandle weapon;
};
struct Activity { void *p0; Actor *actor; char p8[0x20 - 8]; int state; };
extern "C" {
void Character_ApplyDamage(Actor *, int, Weapon *, int);
void fn_80046ad0(Actor *);
void Activity_BurningRun_AnimEnded(Activity *a);
}
static inline float ClipLength(const Actor *a) { return a->animation.table->frames[a->animation.id]->length; }
/* kind 0x15 stays at the last moment of its animation and is hurt; the others start over */
void Activity_BurningRun_AnimEnded(Activity *a) {
    Actor *actor = a->actor;
    if (actor->kind == 0x15) {
        float end = ClipLength(actor) - 0.001f;
        int id = actor->animation.id;
        actor->animation.Play(id, end);
        int damage = a->actor->damage;
        Character_ApplyDamage(a->actor, damage, a->actor->weapon.Get(), 1);
        a->state = 3;
        fn_80046ad0(a->actor);
    } else {
        actor->animation.time = 0.0f;
        actor->animation.frame = 0;
        MatrixBlock_StartClip(&actor->animation.blender, &actor->animation.blender);
    }
}

/* 800b485c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BurningRun_AnimEnded */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
extern "C" {
void ActorAnimView_CaptureBlendPose(struct AnimPlayer *);
void MatrixBlock_StartClip(struct AnimPlayer *, struct AnimPlayer *);
}
struct Skeleton { char p0[12]; AnimClip *anim_data[1]; };
/* functions of this file on the shared AnimPlayer */
struct Animation : AnimPlayer {
    void Play(int animation, float start) {
        if (flags.b0) ActorAnimView_CaptureBlendPose(&(*(AnimPlayer *)&rows));
        clip_id = animation;
        time = start;
        speed = 0.0f;
        frame = (int)(time / 0.05f);
        flags.b0 = 0;
        MatrixBlock_StartClip(&(*(AnimPlayer *)&rows), &(*(AnimPlayer *)&rows));
    }
};
/* a weapon that may have gone since; its number tells */
struct WeaponHandle {
    Character *weapon;
    u32 number;
    Character *Get() {
        if (weapon && number != weapon->uid) weapon = 0;
        return weapon;
    }
};
struct OwnActivity { void *p0; Character *actor; char p8[0x20 - 8]; int state; };
extern "C" {
void Character_ApplyDamage(Character *, int, Character *, int);
void Character_FinishDeath(Character *);
void AnimEnded__19Activity_BurningRunFv(OwnActivity *a);
}
static inline float ClipLength(const Character *a) { return a->anim.skeleton->anim_data[a->anim.clip_id]->length; }
/* kind 0x15 stays at the last moment of its animation and is hurt; the others start over */
void AnimEnded__19Activity_BurningRunFv(OwnActivity *a) {
    Character *actor = a->actor;
    if (actor->char_type == 0x15) {
        float end = ClipLength(actor) - 0.001f;
        int id = actor->anim.clip_id;
        ((Animation &)actor->anim).Play(id, end);
        int damage = a->actor->health.hp;
        Character_ApplyDamage(a->actor, damage, (*(WeaponHandle *)&a->actor->last_attacker).Get(), 1);
        a->state = 3;
        Character_FinishDeath(a->actor);
    } else {
        actor->anim.time = 0.0f;
        actor->anim.frame = 0;
        MatrixBlock_StartClip(&actor->anim, &actor->anim);
    }
}

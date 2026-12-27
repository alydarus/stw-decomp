/* 800b4e24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__21Act47_FrazzledByPowerFv */
/* Field names: the sound: sample, def, active, channel (801806ac); the stream: link, active, id as in 80037584 */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
#include "include/sound.h"
typedef struct T { ActivityData base; char p10[0x24 - 0x10]; FxHandle sound; } T;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip();
extern u8 SoundVoice_IsPlaying(SoundVoice *);
extern void FxHandle_stop(void *);
static inline void setState(Character *a, int s) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = 1;
    a->anim.loop_start = a->anim.time;
    a->anim.loop_end_frame = a->anim.frame + 2;
    {
        float e = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = e - a->anim.loop_start;
    }
    MatrixBlock_StartClip((char *)&a->anim, (char *)&a->anim);
}
static inline u8 valid(T *t) {
    u8 r;
    if (!t->sound.active) {
        r = 0;
    } else if (t->sound.channel) {
        SoundVoice *x = t->sound.channel->voice;
        void *p = &t->sound;
        void *v = t->sound.sample;
        r = 0;
        if (p == x->owner && v == x->sample) {
            if (x->delay != 0 || (x->ax && SoundVoice_IsPlaying(x))) r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}
void AnimEnded__21Act47_FrazzledByPowerFv(T *t) {
    Character *a = t->base.owner;
    switch (a->anim.clip_id) {
    case 0xc4:
        a->anim.time = 0.0f;
        a->anim.frame = 0;
        MatrixBlock_StartClip((char *)&a->anim, (char *)&a->anim);
        break;
    case 0xc5:
    case 0xc6:
    case 0xc7:
    case 0xc8:
        if (a->char_type != 0x19) setState(a, 0x1a);
        else setState(a, 0xe6);
        if (t->sound.def) {
            if (valid(t)) FxHandle_stop(&t->sound);
        }
        t->base.flags.byte.hi.b2 = 1;
        t->base.flags.byte.hi.b1 = 1;
        break;
    case 0x1a:
    case 0xe6:
        a->anim.time = 0.0f;
        a->anim.frame = 0;
        MatrixBlock_StartClip((char *)&a->anim, (char *)&a->anim);
        break;
    }
}

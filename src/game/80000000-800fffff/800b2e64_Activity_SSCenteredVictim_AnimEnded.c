/* 800b2e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_SSCenteredVictim_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct A { ActivityData base; u8 attacker_done, free_yaw; char p12[2]; Character *attacker; } A;
extern void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern float D_80360434[];

static inline void loop(Character *o, int st) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void play3(Character *o, int st, float time, float speed) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = time;
    o->anim.speed = speed;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void rewind(Character *o) {
    o->anim.time = 0.0f;
    o->anim.frame = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}

void AnimEnded__25Activity_SSCenteredVictimFv(A *s) {
    Character *t = s->attacker;
    if (t->activity.data.id != 0x26 || t->anim.clip_id == 0x1a) s->attacker_done = 1;
    if (!s->attacker_done) {
        Character *o = s->base.owner;
        play3(o, o->anim.clip_id, o->anim.time - D_80360434[1], o->anim.speed);
        return;
    }
    switch (s->base.owner->anim.clip_id) {
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
        s->base.flags.half.f6 = 2;
        s->base.owner->flags233.b6 = 1;
        s->base.owner->flags233.b7 = 0;
        s->base.owner->flags234.b0 = 0;
        loop(s->base.owner, 0x1a);
        ((Bits8 *)s)->b2 = 1;
        ((Bits8 *)s)->b1 = 1;
        break;
    case 0x1a:
        rewind(s->base.owner);
        break;
    }
}

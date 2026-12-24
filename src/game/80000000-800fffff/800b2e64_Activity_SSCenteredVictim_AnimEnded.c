/* 800b2e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_SSCenteredVictim_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
#include "match/ctx.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct { char d[0x10]; } Tm;
typedef struct Owner {
    char p0[0xe0]; Tm tm; char pf0[0x194 - 0xf0];
    int n; float anim_time; float anim_rate; float anim_loop_start; float anim_loop_duration; int n2; int state; B8 anim_flags;
    char p1b1[0x233 - 0x1b1]; B8 flags233; B8 flags234; char p235[0x254 - 0x235]; int activity_id;
} Owner;
typedef struct A { unsigned short a : 6, f : 4, r : 6; Owner *owner; int id; void *vt; u8 x10, x11; char p12[2]; Owner *x14; } A;
extern void ActorAnimView_CaptureBlendPose(Tm *);
extern void MatrixBlock_StartClip(Tm *, Tm *);
extern float D_80360434[];

static inline void loop(Owner *o, int st) {
    if (o->anim_flags.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->anim_time = 0.0f;
    o->anim_rate = 1.0f;
    o->n = (int)(o->anim_time / 0.05f);
    o->anim_flags.b0 = 1;
    o->anim_loop_start = o->anim_time;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->anim_loop_duration = e - o->anim_loop_start; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline void play3(Owner *o, int st, float time, float speed) {
    if (o->anim_flags.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->anim_time = time;
    o->anim_rate = speed;
    o->n = (int)(o->anim_time / 0.05f);
    o->anim_flags.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline void rewind(Owner *o) {
    o->anim_time = 0.0f;
    o->n = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}

void Activity_SSCenteredVictim_AnimEnded(A *s) {
    Owner *t = s->x14;
    if (t->activity_id != 0x26 || t->state == 0x1a) s->x10 = 1;
    if (!s->x10) {
        Owner *o = s->owner;
        play3(o, o->state, o->anim_time - D_80360434[1], o->anim_rate);
        return;
    }
    switch (s->owner->state) {
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
        s->f = 2;
        s->owner->flags233.b6 = 1;
        s->owner->flags233.b7 = 0;
        s->owner->flags234.b0 = 0;
        loop(s->owner, 0x1a);
        ((B8 *)s)->b2 = 1;
        ((B8 *)s)->b1 = 1;
        break;
    case 0x1a:
        rewind(s->owner);
        break;
    }
}

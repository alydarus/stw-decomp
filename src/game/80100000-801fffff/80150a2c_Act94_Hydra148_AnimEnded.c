/* 80150a2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_AnimEnded */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;
#include "include/sound.h"
typedef struct {
    ActivityData base;
    V4 v;
    Character *target;
    unsigned int target_uid;
    int step;
    f32 x2c, x30;
    int strike_count;
    s8 head_index;
    char p39[3];
    FxHandle sound;
} O;
typedef struct { struct Bits8 b; } OB;
extern char D_803af484[];
extern int sda_m6630;
extern const f32 sda2_m5dc0, sda2_m5db8, sda2_m5d38;
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
u8 Act94_Hydra148_try_strike(O *);
u8 Act94_Hydra148_is_target_in_reach(O *);
void Act94_Hydra148_end_strike(O *);
void SoundEvents_PlayAt(char *, int, void *);
void FxHandle_stop(FxHandle *);
void FxHandle_play(FxHandle *, void *);
int Rng_int(int *, int);
static inline void setState(Character *p, int s, int n) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = sda2_m5dc0;
    p->anim.speed = sda2_m5db8;
    p->anim.frame = (int)(p->anim.time / sda2_m5d38);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + n;
    { f32 e = sda2_m5d38 * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
static inline void stop(Character *p) {
    p->anim.time = sda2_m5dc0;
    p->anim.frame = 0;
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
static inline void attach(O *o) {
    if (o->sound.def) {
        FxHandle_stop(&o->sound);
        FxHandle_play(&o->sound, &o->base.owner->pos);
    }
}
void AnimEnded__14Act94_Hydra148Fv(O *o) {
    Character *a;
    {
        Character *g = o->target;
        if (g && o->target_uid != g->uid) o->target = 0;
    }
    a = o->base.owner;
    switch (a->anim.clip_id) {
    case 0x1a:
        if (!Act94_Hydra148_try_strike(o)) stop(o->base.owner);
        break;
    case 0x1d:
        setState(a, 0x1a, 2);
        o->step = 1;
        SoundEvents_PlayAt(D_803af484, 0x6e, &o->base.owner->pos);
        break;
    case 0x31:
    case 0x4c:
        o->strike_count++;
        if (o->target == 0) {
            Act94_Hydra148_end_strike(o);
        } else if (o->target->state30c.b1 && o->strike_count <= 1) {
            attach(o);
            setState(o->base.owner, 0x4c, 2);
            o->step = 5;
        } else if (Act94_Hydra148_is_target_in_reach(o)) {
            if (Rng_int(&sda_m6630, 2) + 1 < o->strike_count) {
                Act94_Hydra148_end_strike(o);
            } else {
                attach(o);
                setState(o->base.owner, 0x4c, 2);
            }
        } else {
            Act94_Hydra148_end_strike(o);
        }
        break;
    case 0x1f:
    case 0x3b:
    case 0x3c:
    case 0x3d:
        o->step = 9;
        setState(o->base.owner, 0xe6, 5);
        break;
    case 0xe6:
        ((OB *)o)->b.b2 = 1;
        ((OB *)o)->b.b1 = 1;
        stop(o->base.owner);
        break;
    }
}

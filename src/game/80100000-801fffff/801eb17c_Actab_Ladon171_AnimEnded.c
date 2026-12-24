/* 801eb17c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actab_Ladon171_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct P {
    char p0[0x34];
    f32 grav_x, grav_y, grav_z, grav_w;
    char p44[0xe0 - 0x44];
    char anim[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    char p1b1[0x233 - 0x1b1];
    u8 a233 : 1, b233 : 1, c233 : 1, d233 : 1, e233 : 1, f233 : 1, g233 : 1, h233 : 1;
    char p234[0x239 - 0x234];
    u8 a239 : 1, b239 : 1, c239 : 1, d239 : 1, e239 : 1, f239 : 1, g239 : 1, h239 : 1;
} P;
typedef struct O {
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    P *owner;
} O;
extern const f32 sda2_m4978, sda2_m4928, sda2_m4908;
extern int sda_m6630;
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
int Rng_int(int *, int);
static inline void setState(P *p, int s) {
    if (p->a) ActorAnimView_CaptureBlendPose(p->anim);
    p->anim_id = s;
    p->anim_time = sda2_m4978;
    p->anim_rate = sda2_m4928;
    p->anim_frame = (int)(p->anim_time / sda2_m4908);
    p->a = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 2;
    { f32 e = sda2_m4908 * (f32)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->anim, p->anim);
}
static inline void _blk0(O * o) {

        setState(o->owner, 0xb);
}
void Actab_Ladon171_AnimEnded(O *o, f32 v) {
    P *p = o->owner;
    if (p->anim_id == 0x80) {
        p->grav_x = sda2_m4978;
        p->grav_y = sda2_m4978;
        p->grav_z = sda2_m4978;
        p->grav_w = v;
        o->owner->g233 = 1;
        o->owner->h233 = 0;
        _blk0(o);
        o->owner->g239 = 0;
        o->c = 1;
        o->b = 1;
    } else if (p->anim_id == 0x19) {
        setState(p, 0xb);
    } else if (p->anim_id == 0xb) {
        p->anim_time = sda2_m4978;
        p->anim_frame = 0;
        MatrixBlock_StartClip(p->anim, p->anim);
    } else {
        int r = Rng_int(&sda_m6630, 4); int s = 0x15;
        if (r == 1) s = 0x14;
        setState(o->owner, s);
    }
}

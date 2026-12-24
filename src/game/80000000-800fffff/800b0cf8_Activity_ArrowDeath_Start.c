/* 800b0cf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ArrowDeath_Start */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline float f2t(int f) { return 0.05f * (float)f; }
static inline void setanim(Character *a, int id, int loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = id;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = f2t(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern void Character_RumbleLong(void *);
extern u8 sda_m724a;
void Activity_ArrowDeath_Start(ActivityData *p, V3 *pos, int mode) {
    float ang;
    u8 go;
    float n;
    int id;
    p->flags.byte.hi.b1 = 0;
    p->flags.byte.hi.b3 = 1;
    if (p->owner->char_type == 0xe || p->owner->char_type == 0xf || p->owner->char_type == 0x4e || p->owner->char_type == 0x37) p->flags.byte.hi.b3 = 0;
    if (!pos) {
        ang = p->owner->yaw;
        go = 1;
    } else {
        float d;
        float t = atan2(pos->x - p->owner->pos.x, pos->z - p->owner->pos.z);
        ang = t;
        d = wrap(t -= p->owner->yaw, 6.2831855f);
        if (fabsf_ptr(&d) < 1.5707964f) go = 1; else go = 0;
    }
    if (go) n = wrap(ang, 6.2831855f);
    else n = wrap(3.1415927f + ang, 6.2831855f);
    if (mode == 0) id = 0xbb;
    else {
        if (!go) id = 0xb9;
        else {
            switch (sda_m724a) {
            case 0:
                id = 0xb9;
                break;
            case 1: {
                Character *a;
                id = 0xba;
                a = p->owner;
                if (a->yaw != n) a->yaw_changed = 1;
                a->yaw = n;
                break;
            }
            }
        }
        if (++sda_m724a == 2) sda_m724a = 0;
    }
    setanim(p->owner, id, 1);
    p->owner->flags236.b2 = 0;
    if (p->owner->char_type == 0) Character_RumbleLong(p->owner);
}

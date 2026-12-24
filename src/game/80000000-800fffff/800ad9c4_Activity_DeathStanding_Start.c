/* 800ad9c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_DeathStanding_Start */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct { u8 x0; Bits8 x1; } Q;
typedef struct { ActivityData base; Q head_chop; } P;
extern void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline float f2t(int f) { return 0.05f * (float)f; }
static inline void setanim(
Character *a, int id, int loop) {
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
static inline void stopanim(Character *a) {
    a->anim.time = 0.0f;
    a->anim.frame = 0;
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern int NextHeadChopDeathAnimFront(Q *);
extern int NextHeadChopDeathAnimBack(Q *);
extern int NextDeathAnimFront(P *);
extern int NextDeathAnimBack(P *);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
extern void Character_RumbleLong(void *);
static inline u8 isb(Character *a) { return a->flags233.b4 != 0; }
void Start__22Activity_DeathStandingFPC2V4P9CharacterPCi(P *p, V3 *pos, Character *other, const int *idp) {
    Character *a;
    int f;
    int id;
    p->head_chop.x1.b0 = 0;
    p->base.flags.byte.hi.b1 = 0;
    p->base.flags.byte.hi.b3 = 1;
    a = p->base.owner;
    f = (u8)isb(a);
    if (a->flags239.b6) {
        if (a->health.stats->flags7a.b7) f = 1;
    }
    if (idp) {
        id = *idp;
    } else {
        float ang;
        u8 go;
        float n;
        if (!pos) {
            ang = a->yaw;
            go = 1;
        } else {
            float d;
            float t = atan2(pos->x - a->pos.x, pos->z - a->pos.z);
            ang = t;
            d = wrap(t -= p->base.owner->yaw, 6.2831855f);
            if (fabsf_ptr(&d) < 1.5707964f) go = 1; else go = 0;
        }
        if (go) {
            if ((u8)f) {
                id = NextHeadChopDeathAnimFront(&p->head_chop);
                SoundSystem_PlayCharacterSound(p->base.owner, 0x21, -1);
            } else {
                id = NextDeathAnimFront(p);
            }
            n = wrap(ang, 6.2831855f);
        } else {
            if ((u8)f) {
                id = NextHeadChopDeathAnimBack(&p->head_chop);
                SoundSystem_PlayCharacterSound(p->base.owner, 0x21, -1);
            } else {
                id = NextDeathAnimBack(p);
            }
            n = wrap(3.1415927f + ang, 6.2831855f);
        }
        a = p->base.owner;
        if (a->yaw != n) a->yaw_changed = 1;
        a->yaw = n;
    }
    setanim(p->base.owner, id, 1);
    if (p->base.owner->char_type == 0) Character_RumbleLong(p->base.owner);
    if (other && other->char_type == 0 && id != 0x73) Character_RumbleLong(other);
    p->base.owner->flags236.b2 = 0;
}

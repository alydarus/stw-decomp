/* 802841f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Actce_PowerAttackRadialTwin_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

// variant 0: case 2: case 3: break;
struct Skeleton { char pad[0xc]; AnimClip *anim_data[1]; };
struct T { ActivityData base; char p10[0x11 - 0x10]; s8 b11; char pad12[2]; f32 v14; };
extern char D_803d6c24[];
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void Actce_PowerAttackRadialTwin_CollectTargets(T *);
void PowerState_spend_power(void *, int);
void *Actce_PowerAttackRadialTwin_TakeTargetInRange(T *, f32);
void Character_TakePowerAttackHit(void *, Character *);
void Plasma_AddRadiusBolt(void *, void *, f32);
void Plasma_StopRadiusPower(void *);
}
static inline void playAt(Character *o, int st, float t) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = t;
    o->anim.speed = 0.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
extern "C" void Update__27Actce_PowerAttackRadialTwinFv(T *t) {
    AnimClip *e = t->base.owner->anim.skeleton->anim_data[t->base.owner->anim.clip_id];
    static u8 cnt = 0;
    switch ((int)t->base.flags.half.f6) {
    case 2: case 3: break;
    case 0:
        if (t->base.owner->anim.time >= e->meta.impact.impact_time) {
            Character *o;
            Actce_PowerAttackRadialTwin_CollectTargets(t);
            o = t->base.owner;
            playAt(o, o->anim.clip_id, o->anim.time);
            t->base.flags.half.f6 = 1;
            PowerState_spend_power(((void *)t->base.owner->power), 100);
        }
        break;
    case 1:
        t->b11--;
        t->v14 += 0.1f;
        if (t->v14 < 8.0f) {
            if (t->b11 <= 0) {
                void *r = Actce_PowerAttackRadialTwin_TakeTargetInRange(t, t->v14 * t->v14);
                if (r) {
                    Character_TakePowerAttackHit(r, t->base.owner);
                    Plasma_AddRadiusBolt(D_803d6c24, r, t->v14);
                    cnt = 0;
                } else {
                    cnt++;
                    if (cnt > 2) Plasma_AddRadiusBolt(D_803d6c24, r, t->v14);
                }
                t->b11 = 1;
            }
        } else {
            t->base.owner->anim.speed = 1.0f;
            Plasma_StopRadiusPower(D_803d6c24);
            t->base.flags.half.f6 = 2;
        }
        break;
    }
}


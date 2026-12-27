/* 80023444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_AdjustStepToReach */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"


/* Xbox twin: 0x71040, same statement order.
   AnimSpeed(): a plain const getter of the actor, the same kind as IsDead() of the actor in the exact 80206594 and
   get_yaw() in the exact 801c8d60. Grey: that this field has such a getter is our reading (3 of 192 words need it). The DOL shows the effect of AnimSpeed(): the animation speed is loaded ahead of the frame time
   (0x80023668) but is the second factor (0x80023674); read in place the two factors swap, in either order of the product. */
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Clock { float now, step, rate; };
/* functions of this file on the shared Character */
struct Actor : Character {
    float AnimSpeed() const { return anim.speed; }
};
struct Attack {
    ActivityData base;
    float stretch;
    float extra;
    void *target;
    char p1c[0x3a - 0x1c];
    u8 a0 : 1, a1 : 1, a2 : 1, stretches : 1;
    u8 tooShort;
};

extern Clock clock_80360434;
extern "C" {
float fabsf_ptr(const float *);
void CombatActivity_SetRateForDistance(Attack *, float);
void CombatActivity_LeanToTarget(Attack *, const AnimClip *);
void ActorAnimView_GetRootMotion(AnimPlayer *, V4 *, float);
double cos(double);
double sin(double);
void CombatActivity_AdjustStepToReach(Attack *t, const V3 *to, const AnimClip *m, V3 *step, float angle);
}
/* turns a step about the up axis */
static inline void RotateY(V3 *v, float angle) {
    float c, s;
    float x = v->x;
    c = cos(angle);
    s = sin(angle);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
/* fits the step of an attack to the distance of its target: the move's own travel is scaled so that it ends at the target */
void CombatActivity_AdjustStepToReach(Attack *t, const V3 *to, const AnimClip *m, V3 *step, float angle) {
    V4 whole;
    V4 sofar;
    float off;
    float distance, travel, range;
    distance = Sqrt(to->x * to->x + to->z * to->z);
    ActorAnimView_GetRootMotion(&t->base.owner->anim, &whole, m->meta.impact.impact_time);
    travel = whole.z;
    if (m->meta.impact.z_was_negative) travel = -travel;
    range = t->extra + (m->offset.z * t->base.owner->scale + travel);
    off = distance - range;
    if (t->stretch < 1.0f) CombatActivity_SetRateForDistance(t, range);
    if (t->stretches) {
        float length = travel + m->offset.z;
        float most = length * t->base.owner->scale + t->extra;
        float stretch = t->stretch;
        if (distance > most * stretch) {
            if (distance > most * (0.05f + stretch)) t->tooShort++;
            float planned = most * t->stretch;
            off = planned - range;
        } else {
            t->tooShort = 0;
        }
    }
    if (fabsf_ptr(&off) > 0.001f) {
        float next = t->base.owner->anim.time + clock_80360434.step * ((const Actor *)t->base.owner)->AnimSpeed();
        if (next > m->meta.impact.impact_time) next = m->meta.impact.impact_time;
        ActorAnimView_GetRootMotion(&t->base.owner->anim, &sofar, next);
        float part = sofar.z / whole.z;
        if (part > 0.0f) {
            step->z = off * part;
            RotateY(step, angle);
        }
    }
    if (t->target) CombatActivity_LeanToTarget(t, m);
}

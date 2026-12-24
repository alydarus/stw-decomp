/* 8002312c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_FollowTarget */
/* Field names: flags233 (character_generated.h); flags3e (AnimMeta_parse 8003def8). */
#include "match/ctx.h"
#include "include/shared/character.h"
/* Follows a target by walking: works out the way from the unit to the target (o->target, or the point at +0x2e4), takes the
   angle of it, adds the step of the animation to the position, and turns the unit. Units of kind 0x39 that are more than 4
   below are given up. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float Mtx[4][4];
typedef struct { char p[0x30]; u8 x30h : 1, kind : 7; char p31[0x3e - 0x31]; Bits8 flags3e; } Anim;
typedef struct { char p[0xc]; Anim *anim[0x40]; } AnimTable;
typedef struct { char p[4]; int bones; char p8[0x624 - 8]; u8 boneOf[0x24]; } Skeleton;
typedef struct { ActivityData base; char p10[0x18 - 0x10]; Character *target; char p1c[0x3a - 0x1c]; Bits8 flags3a; } Walk;
extern Mtx D_8034de30;
extern void CombatActivity_CheckRootMotionLeft(Walk *, Anim *);
extern double atan2(double, double);
extern void CombatActivity_AdjustStepToReach(Walk *, V4 *, Anim *, V3 *, float);
extern void SetMoveGoal__8ActivityFRC4Vec4(Walk *, V3 *);
extern void CombatActivity_TurnTo(Walk *, float);
static inline Mtx *boneMatrix(Character *q, signed char c) {
    u8 i;
    if ((Skeleton *)((void *)q->anim.skeleton) == 0) return &D_8034de30;
    i = c;
    if (c < 0x23) i = ((Skeleton *)((void *)q->anim.skeleton))->boneOf[c];
    if (i >= ((Skeleton *)((void *)q->anim.skeleton))->bones) i = ((Skeleton *)((void *)q->anim.skeleton))->boneOf[0];
    return &((Mtx *)q->anim.bone_matrices)[i];
}
static inline int nearest(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void sub(V4 *d, const V3 *a, const V3 *b, float w) { set4(d, a->x - b->x, a->y - b->y, a->z - b->z, w); }
void CombatActivity_FollowTarget(Walk *o) {
    Character *e = o->base.owner;
    AnimTable *table = (AnimTable *)((void *)e->anim.skeleton);
    Anim *t = table->anim[e->anim.clip_id];
    V4 d;
    V4 off;
    V4 p;
    V4 np;
    float w; /* never set: the original stores f31 into the w of d (80023250, 80023288, 80023300) before anything loads it */
    float ang;
    if (e->flags233.b7 || t->kind != 1) return;
    if (o->flags3a.b2) CombatActivity_CheckRootMotionLeft(o, t);
    if (o->target && o->flags3a.b4) {
        Character *g = o->target;
        if (o->base.owner->anim.clip_id == 0x40 || o->base.owner->anim.clip_id == 0x4b) {
            Character *h = o->base.owner;
            Mtx *m = boneMatrix(g, 5);
            set3((V3 *)&p, (*m)[0][3], (*m)[1][3], (*m)[2][3]);
            set4(&d, p.x - h->pos.x, p.y - h->pos.y, p.z - h->pos.z, w);
        } else {
            sub(&d, &(*(V3 *)&g->pos), &(*(V3 *)&o->base.owner->pos), w);
        }
        if (o->target->activity.data.id == 0x39 && o->base.owner->pos.y - o->target->ground_y > 4.0f) {
            o->flags3a.b0 = 0;
            return;
        }
    } else {
        Character *h = o->base.owner;
        sub(&d, &(*(V3 *)&h->steer), &(*(V3 *)&h->pos), w);
    }
    ang = atan2(d.x, d.z);
    {
        Character *h = o->base.owner;
        float bx = h->pos.x;
        float by = h->pos.y;
        float bz = h->pos.z;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        if (o->flags3a.b2) CombatActivity_AdjustStepToReach(o, &d, t, (V3 *)&off, ang);
        np.x = bx + off.x;
        np.y = by + off.y;
        np.z = bz + off.z;
        SetMoveGoal__8ActivityFRC4Vec4(o, (V3 *)&np);
    }
    if (t->flags3e.b0) {
        float a = 3.1415927410125732f + ang;
        ang = a - 6.2831854820251465f * (float)nearest(a / 6.2831854820251465f);
    }
    CombatActivity_TurnTo(o, ang);
}

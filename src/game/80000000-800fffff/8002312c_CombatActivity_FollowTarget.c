/* 8002312c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_FollowTarget */
/* Field names: flags233 (character_generated.h); flags3e (AnimMeta_parse 8003def8). */
#include "match/ctx.h"
#include "match/ctx.h"
/* Follows a target by walking: works out the way from the unit to the target (o->target, or the point at +0x2e4), takes the
   angle of it, adds the step of the animation to the position, and turns the unit. Units of kind 0x39 that are more than 4
   below are given up. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float Mtx[4][4];
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x30]; u8 x30h : 1, kind : 7; char p31[0x3e - 0x31]; F8 flags3e; } Anim;
typedef struct { char p[0xc]; Anim *anim[0x40]; } AnimTable;
typedef struct { char p[4]; int bones; char p8[0x624 - 8]; u8 boneOf[0x24]; } Skeleton;
typedef struct {
    char p[0x14]; V3 pos; char p20[0x188 - 0x20];
    void *model; /* the animation table and the skeleton start at the same address */
    Mtx *bone;
    char p190[0x1ac - 0x190]; int animation; char p1b0[0x224 - 0x1b0]; float ground; char p228[0x233 - 0x228]; F8 flags233;
    char p234[0x254 - 0x234]; int kind; char p258[0x2e4 - 0x258]; V3 goal;
} Unit;
typedef struct { char p[4]; Unit *unit; char p8[0x18 - 8]; Unit *target; char p1c[0x3a - 0x1c]; F8 flags3a; } Walk;
extern Mtx D_8034de30;
extern void CombatActivity_CheckRootMotionLeft(Walk *, Anim *);
extern double atan2(double, double);
extern void CombatActivity_AdjustStepToReach(Walk *, V4 *, Anim *, V3 *, float);
extern void SetMoveGoal__8ActivityFRC4Vec4(Walk *, V3 *);
extern void CombatActivity_TurnTo(Walk *, float);
static inline Mtx *boneMatrix(Unit *q, signed char c) {
    u8 i;
    if ((Skeleton *)q->model == 0) return &D_8034de30;
    i = c;
    if (c < 0x23) i = ((Skeleton *)q->model)->boneOf[c];
    if (i >= ((Skeleton *)q->model)->bones) i = ((Skeleton *)q->model)->boneOf[0];
    return &q->bone[i];
}
static inline int nearest(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void sub(V4 *d, const V3 *a, const V3 *b, float w) { set4(d, a->x - b->x, a->y - b->y, a->z - b->z, w); }
void CombatActivity_FollowTarget(Walk *o) {
    Unit *e = o->unit;
    AnimTable *table = (AnimTable *)e->model;
    Anim *t = table->anim[e->animation];
    V4 d;
    V4 off;
    V4 p;
    V4 np;
    float w; /* never set: the original stores f31 into the w of d (80023250, 80023288, 80023300) before anything loads it */
    float ang;
    if (e->flags233.a7 || t->kind != 1) return;
    if (o->flags3a.a2) CombatActivity_CheckRootMotionLeft(o, t);
    if (o->target && o->flags3a.a4) {
        Unit *g = o->target;
        if (o->unit->animation == 0x40 || o->unit->animation == 0x4b) {
            Unit *h = o->unit;
            Mtx *m = boneMatrix(g, 5);
            set3((V3 *)&p, (*m)[0][3], (*m)[1][3], (*m)[2][3]);
            set4(&d, p.x - h->pos.x, p.y - h->pos.y, p.z - h->pos.z, w);
        } else {
            sub(&d, &g->pos, &o->unit->pos, w);
        }
        if (o->target->kind == 0x39 && o->unit->pos.y - o->target->ground > 4.0f) {
            o->flags3a.a0 = 0;
            return;
        }
    } else {
        Unit *h = o->unit;
        sub(&d, &h->goal, &h->pos, w);
    }
    ang = atan2(d.x, d.z);
    {
        Unit *h = o->unit;
        float bx = h->pos.x;
        float by = h->pos.y;
        float bz = h->pos.z;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        if (o->flags3a.a2) CombatActivity_AdjustStepToReach(o, &d, t, (V3 *)&off, ang);
        np.x = bx + off.x;
        np.y = by + off.y;
        np.z = bz + off.z;
        SetMoveGoal__8ActivityFRC4Vec4(o, (V3 *)&np);
    }
    if (t->flags3e.a0) {
        float a = 3.1415927410125732f + ang;
        ang = a - 6.2831854820251465f * (float)nearest(a / 6.2831854820251465f);
    }
    CombatActivity_TurnTo(o, ang);
}

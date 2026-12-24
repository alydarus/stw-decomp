/* 801dca60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act24_JumpAttack_update_leap; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
/* Walks around a target: keeps at the distance of the animation (reach) from it, or goes to the point goal. Types and
   helpers as in 8002312c; the goal is a vector of four, as in 80129ac0, and takes the position with the height changed.
   w is never set in any of the three branches: the original stores f5 (801dcb50, 801dcc28) and f31 (801dcbe0) into d.w
   before anything loads them. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x28]; float reach; char p2c[4]; u8 x30h : 1, kind : 7; char p31[0x3e - 0x31]; Bits8 x3e; } Anim;
typedef struct Skeleton { char p[0xc]; Anim *anim[0x40]; } Skeleton;
typedef struct { ActivityData base; char p10[0x18 - 0x10]; Character *target; char p1c[0x3a - 0x1c]; Bits8 flags3a; } Walk;
extern double atan2(double, double);
extern void Act24_JumpAttack_step_to_point(Walk *, V4 *, Anim *, V3 *);
extern double cos(double);
extern double sin(double);
extern void SetMoveGoal__8ActivityFRC4Vec4(Walk *, V3 *);
extern void CombatActivity_TurnTo(Walk *, float);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void sub(V4 *d, const V4 *a, const V4 *b, float w) { set4(d, a->x - b->x, a->y - b->y, a->z - b->z, w); }
static inline void copy4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void turned(V3 *d, float x, float y, float z, float s, float c) { set3(d, x * s + z * c, y, x * -c + z * s); }
void Act24_JumpAttack_update_leap(Walk *o) {
    V4 d;
    V4 off;
    V4 np;
    Character *e = o->base.owner;
    Skeleton *table = e->anim.skeleton;
    Anim *t = table->anim[e->anim.clip_id];
    if (o->target && o->flags3a.b4) {
        if (o->target->activity.data.id == 0x39) {
            float w;
            {
                V4 p;
                copy4(&p, &e->pos);
                p.y = e->ground_y;
                copy4(&e->steer, &p);
            }
            e->flags308.b2 = 1;
            o->flags3a.b1 = 1;
            o->flags3a.b4 = 0;
            sub(&d, &o->base.owner->steer, &o->base.owner->pos, w);
        } else {
            float w;
            float reach;
            float a;
            float s;
            float c;
            V3 at;
            a = atan2(e->pos.x - o->target->pos.x, e->pos.z - o->target->pos.z);
            reach = t->reach;
            s = cos(a);
            c = sin(a);
            turned(&at, 0.0f, 0.0f, reach, s, c);
            {
                Character *h = o->base.owner;
                Character *g = o->target;
                V4 to;
                to.x = g->pos.x + at.x;
                to.y = g->pos.y + at.y;
                to.z = g->pos.z + at.z;
                sub(&d, &to, &h->pos, w);
            }
        }
    } else {
        float w;
        sub(&d, &e->steer, &e->pos, w);
    }
    {
        Character *h = o->base.owner;
        float bx = h->pos.x;
        float by = h->pos.y;
        float bz = h->pos.z;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        if (h->flags234.b0) Act24_JumpAttack_step_to_point(o, &d, t, (V3 *)&off);
        np.x = bx + off.x;
        np.y = by + off.y;
        np.z = bz + off.z;
        SetMoveGoal__8ActivityFRC4Vec4(o, (V3 *)&np);
    }
    {
        Character *g = o->target;
        if (g && o->flags3a.b4) CombatActivity_TurnTo(o, atan2(g->pos.x - o->base.owner->pos.x, g->pos.z - o->base.owner->pos.z));
    }
}

/* 801dca60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331710_update_leap; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "match/ctx.h"
/* Walks around a target: keeps at the distance of the animation (reach) from it, or goes to the point goal. Types and
   helpers as in 8002312c; the goal is a vector of four, as in 80129ac0, and takes the position with the height changed.
   w is never set in any of the three branches: the original stores f5 (801dcb50, 801dcc28) and f31 (801dcbe0) into d.w
   before anything loads them. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; float reach; char p2c[4]; u8 x30h : 1, kind : 7; char p31[0x3e - 0x31]; F8 x3e; } Anim;
typedef struct { char p[0xc]; Anim *anim[0x40]; } AnimTable;
typedef struct {
    char p[0x14]; V4 pos; char p24[0x188 - 0x24];
    AnimTable *model; void *bone;
    char p190[0x1ac - 0x190]; int animation; char p1b0[0x224 - 0x1b0]; float ground; char p228[0x233 - 0x228]; F8 flags233;
    F8 flags234; char p235[0x254 - 0x235]; int kind; char p258[0x2e4 - 0x258]; V4 goal; char p2f4[0x308 - 0x2f4]; F8 flags308;
} Unit;
typedef struct { char p[4]; Unit *unit; char p8[0x18 - 8]; Unit *target; char p1c[0x3a - 0x1c]; F8 x3a; } Walk;
extern double atan2(double, double);
extern void Activity_80331710_step_to_point(Walk *, V4 *, Anim *, V3 *);
extern double cos(double);
extern double sin(double);
extern void SetMoveGoal__8ActivityFRC4Vec4(Walk *, V3 *);
extern void CombatActivity_TurnTo(Walk *, float);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void sub(V4 *d, const V4 *a, const V4 *b, float w) { set4(d, a->x - b->x, a->y - b->y, a->z - b->z, w); }
static inline void copy4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void turned(V3 *d, float x, float y, float z, float s, float c) { set3(d, x * s + z * c, y, x * -c + z * s); }
void Activity_80331710_update_leap(Walk *o) {
    V4 d;
    V4 off;
    V4 np;
    Unit *e = o->unit;
    AnimTable *table = e->model;
    Anim *t = table->anim[e->animation];
    if (o->target && o->x3a.a4) {
        if (o->target->kind == 0x39) {
            float w;
            {
                V4 p;
                copy4(&p, &e->pos);
                p.y = e->ground;
                copy4(&e->goal, &p);
            }
            e->flags308.a2 = 1;
            o->x3a.a1 = 1;
            o->x3a.a4 = 0;
            sub(&d, &o->unit->goal, &o->unit->pos, w);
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
                Unit *h = o->unit;
                Unit *g = o->target;
                V4 to;
                to.x = g->pos.x + at.x;
                to.y = g->pos.y + at.y;
                to.z = g->pos.z + at.z;
                sub(&d, &to, &h->pos, w);
            }
        }
    } else {
        float w;
        sub(&d, &e->goal, &e->pos, w);
    }
    {
        Unit *h = o->unit;
        float bx = h->pos.x;
        float by = h->pos.y;
        float bz = h->pos.z;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        if (h->flags234.a0) Activity_80331710_step_to_point(o, &d, t, (V3 *)&off);
        np.x = bx + off.x;
        np.y = by + off.y;
        np.z = bz + off.z;
        SetMoveGoal__8ActivityFRC4Vec4(o, (V3 *)&np);
    }
    {
        Unit *g = o->target;
        if (g && o->x3a.a4) CombatActivity_TurnTo(o, atan2(g->pos.x - o->unit->pos.x, g->pos.z - o->unit->pos.z));
    }
}

/* 801cd768 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1a_Charge_get_goal; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the entity uid as in character_generated.h; the character fields are named as in character_generated.h and
   health_generated.h; owner and id of the activity as in gc_types.h. */
/* ORIGINAL READS UNSET VALUE: f28 at 801cd828: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p0[0x14]; float pos_x, pos_y, pos_z; char p20[0x30c - 0x20]; Bits8 state30c; } T;
typedef struct { ActivityData base; V4 goal; T *target; char p24[0x18]; float distance; char p40[8]; Bits8 flags48; } O;
extern double cos(double);
extern double sin(double);
static inline void set4(V4 *d, float x, float y, float z, float w) {
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}
static inline void calc(O *o, T *t, float r, float k, float s, float c, float w) {
    set4(&o->goal, t->pos_x + (r * s + k * c), t->pos_y + k, t->pos_z + (r * -c + k * s), w);
}
static inline void cp(V4 *d, O *o) {
    d->x = o->goal.x;
    d->y = o->goal.y;
    d->z = o->goal.z;
    d->w = o->goal.w;
}
void Act1a_Charge_get_goal(O *o, V4 *out) {
    if (o->flags48.b0) {
        T *t = o->target;
        if (t != 0 && !t->state30c.b2) {
            float r = o->distance;
            float a = o->base.owner->yaw;
            float s = cos(a);
            float c = sin(a);
            float w;
            calc(o, o->target, r, 0.0f, s, c, w);
        }
        cp(out, o);
        return;
    }
    cp(out, o);
}

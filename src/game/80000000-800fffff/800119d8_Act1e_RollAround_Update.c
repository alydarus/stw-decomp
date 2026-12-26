/* 800119d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1e_RollAround_Update */
/* Field names: around: the roll goes round a point (centre_x, centre_z) at the distance radius; to_left picks the quarter turn */
/* Field names: pos_x, pos_z, yaw (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct O {
    ActivityData base;
    float centre_x;
    char p14[4];
    float centre_z;
    char p1c[0x30 - 0x1c];
    u8 around;
    u8 to_left;
    char p32[2];
    float radius;
} O;
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
void Update__16Act1e_RollAroundFv(O *o) {
    float ang, c, z0;
    float r, w, s, t;
    Character *a;
    if (!o->around) return;
    ang = atan2(o->centre_x - o->base.owner->pos.x, o->centre_z - o->base.owner->pos.z);
    a = o->base.owner;
    if (a->yaw != ang) a->yaw_changed = 1;
    a->yaw = ang;
    r = o->radius;
    if (o->to_left) {
        t = WRAP(ang - 1.5707964f);
    } else {
        t = WRAP(1.5707964f + ang);
    }
    s = cos(t);
    c = sin(t);
    z0 = 0.0f;
    a = o->base.owner;
    a->vel.x = z0 * s + r * c;
    a->vel.y = z0;
    a->vel.z = z0 * -c + r * s;
    a->vel.w = w;
}

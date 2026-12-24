/* 801c6d34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF3C_pick_turn_rate; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: owner, id and target of the activity as in gc_types.h and 801c9b90. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct P { char p[0x14]; float x, y, z; } P;
typedef struct O { char p[4]; P *owner; char p8[8]; P *target; char p14[0x28 - 0x14]; float x28, x2c, x30; char p34[0x44 - 0x34]; float x44, x48; char p4c[4]; float x50; char p54[4]; F8 f58; } O;
extern char sda_m6630;
extern float Rng_float(void *);
extern double atan2(double, double);
void Activity_8032FF3C_pick_turn_rate(O *o) {
    float dx, dz, a;
    P *t;
    if (o->f58.b && (t = o->target) != 0) {
        dx = t->x - o->owner->x;
        dz = t->z - o->owner->z;
    } else {
        dx = o->x28 - o->owner->x;
        dz = o->x30 - o->owner->z;
    }
    if (o->f58.b || dx * dx + dz * dz > 225.0f) {
        a = (float)atan2(dx, dz) - o->x44;
    if (o->f58.b && a > 0.7853982f) o->x50 = -1.0f;
    if (a < -0.3926991f) o->x48 = -0.09817477f - 0.5f * (0.0625f * (3.1415927f * Rng_float(&sda_m6630)));
    else if (a > 0.3926991f) o->x48 = 0.5f * (0.0625f * (3.1415927f * Rng_float(&sda_m6630))) + 0.09817477f;
    } else {
        o->x48 = 0.0625f * (3.1415927f * (2.0f * Rng_float(&sda_m6630))) - 0.19634955f;
    }
}

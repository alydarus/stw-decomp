/* 8001aa1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act33_RunToAttack_Update */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h; steer_turn, steer_x,
   steer_y, steer_yaw, steer_z (800436a0: heading to steer and the wrapped turn). */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; float target_angular_velocity; } R;
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0x2e4 - 0x54]; float steer_x, steer_y, steer_z; char p2f0[0x2fc - 0x2f0]; float steer_yaw; float steer_turn; char p304[0x310 - 0x304]; R *stats; } E;
typedef struct { int x0; E *x4; } O;
extern float D_80360434[];
extern double atan2(double, double);
extern void Character_TurnBy(E *, float, float);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Act33_RunToAttack_Update(O *o) {
    E *e;
    V4 t;
    V4 v;
    V4 *pt = &t;
    V4 *pv = &v;
    float r;
    float d;
    e = o->x4;
    r = e->stats->target_angular_velocity * D_80360434[1];
    set3(pt, e->steer_x - e->pos_x, e->steer_y - e->pos_y, e->steer_z - e->pos_z);
    pv->x = pt->x;
    pv->y = pt->y;
    pv->z = pt->z;
    pv->w = pt->w;
    e->steer_yaw = atan2(pv->x, pv->z);
    d = wrap(e->steer_yaw - e->yaw, 6.2831855f);
    e->steer_turn = d;
    Character_TurnBy(o->x4, d, r);
}

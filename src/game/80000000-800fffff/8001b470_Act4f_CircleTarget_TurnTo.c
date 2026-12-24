/* 8001b470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act4f_CircleTarget_TurnTo */
/* Field names: target_angular_velocity (battlestats_generated.h); stats, yaw (character_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float target_angular_velocity; } S;
typedef struct { char p[0x50]; float yaw; char p54[0x1c4 - 0x54]; u8 yawChanged; char p1c5[0x233 - 0x1c5]; F8 f233; char p234[0x310 - 0x234]; S *stats; } A;
typedef struct { char p[4]; A *x4; char p8[0x44 - 8]; u8 x44; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern void TurnOnSpot__18Act4f_CircleTargetFf(O *, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
u8 Act4f_CircleTarget_TurnTo(O *o, float t) {
    float cur = o->x4->yaw;
    float d = wrap(t - cur, 6.2831855f);
    float step = o->x4->stats->target_angular_velocity * D_80360434[1];
    float lim;
    if (o->x44) lim = 2.0f * step;
    else lim = 20.0f * step;
    if (fabsf_ptr(&d) > lim) {
        TurnOnSpot__18Act4f_CircleTargetFf(o, d);
        return 0;
    }
    o->x4->f233.a6 = 1;
    o->x44 = 0;
    if (d > step) cur += step;
    else if (d < -step) cur -= step;
    else cur = t;
    cur = wrap(cur, 6.2831855f);
    {
        A *a = o->x4;
        if (a->yaw != cur) a->yawChanged = 1;
        a->yaw = cur;
    }
    return 1;
}

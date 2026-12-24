/* 801cd8a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FE9C_turn_to_goal; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h; owner and id of the activity as in gc_types.h.
   yaw_changed is set with every new yaw (8001001c). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V3;
typedef struct { char p[0x14]; float x, y, z; char p20[0x50 - 0x20]; float yaw; char p54[0xc4 - 0x54]; int char_type; char pc8[0x1c4 - 0xc8]; u8 yaw_changed; } A;
typedef struct { char p[0x30c]; F8 state30c; } B;
typedef struct { char p[4]; A *owner; char p8[0x20 - 8]; B *x20; char p24[0x38 - 0x24]; int x38; char p3c[4]; float x40; char p44[4]; F8 x48; } O;
extern float D_80360434[];
extern void Activity_8032FE9C_get_goal(O *, V3 *);
extern double atan2(double, double);
extern float fabsf_ptr(float *);
static inline int rnd(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float x) { return x - 6.2831855f * (float)rnd(x / 6.2831855f); }
static inline float ang(A *a) { return a->yaw; }
static inline void setAng(A *a, float w) {
    if (a->yaw != w) a->yaw_changed = 1;
    a->yaw = w;
}
void Activity_8032FE9C_turn_to_goal(O *o) {
    float dx, dy, dz, maxr;
    V3 t;
    float d;
    B *b;
    maxr = o->x40 * D_80360434[1];
    Activity_8032FE9C_get_goal(o, &t);
    dz = t.z - o->owner->z;
    dy = t.y - o->owner->y;
    dx = t.x - o->owner->x;
    d = wrap((float)atan2(dx, dz) - o->owner->yaw);
    if (o->x48.a0) {
        float xx = dx * dx;
        float zz = dz * dz;
        if (xx + zz < 9.0f) maxr *= 0.5f;
        b = o->x20;
        if ((b && b->state30c.a0) || (fabsf_ptr(&d) > 0.7853982f && zz + (xx + dy * dy) < 36.0f)) o->x38 = 2;
    } else {
        if (dx * dx + dz * dz < 4.0f) o->x38 = 2;
    }
    if (d < -maxr) {
        d = -maxr;
    } else if (d > maxr) {
        d = maxr;
    } else if (o->x48.a3) {
        o->x48.a3 = 0;
        if (o->owner->char_type == 9) o->x40 = 25.132742f;
        else o->x40 = 6.2831855f;
    }
    setAng(o->owner, wrap(d + ang(o->owner)));
}

/* 800119d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1e_RollAround_Update */
/* Field names: pos_x, pos_z, yaw (character_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct A {
    char p[0x14];
    float pos_x;
    char p18[4];
    float pos_z;
    char p20[4];
    V4 vel;
    char p34[0x50 - 0x34];
    float yaw;
    char p54[0x1c4 - 0x54];
    u8 yawChanged;
} A;
typedef struct O {
    char p[4];
    A *x4;
    char p8[8];
    float x10;
    char p14[4];
    float x18;
    char p1c[0x30 - 0x1c];
    u8 x30;
    u8 x31;
    char p32[2];
    float x34;
} O;
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
void Act1e_RollAround_Update(O *o) {
    float ang, c, z0;
    float r, w, s, t;
    A *a;
    if (!o->x30) return;
    ang = atan2(o->x10 - o->x4->pos_x, o->x18 - o->x4->pos_z);
    a = o->x4;
    if (a->yaw != ang) a->yawChanged = 1;
    a->yaw = ang;
    r = o->x34;
    if (o->x31) {
        t = WRAP(ang - 1.5707964f);
    } else {
        t = WRAP(1.5707964f + ang);
    }
    s = cos(t);
    c = sin(t);
    z0 = 0.0f;
    a = o->x4;
    a->vel.x = z0 * s + r * c;
    a->vel.y = z0;
    a->vel.z = z0 * -c + r * s;
    a->vel.w = w;
}

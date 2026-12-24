/* 800a8520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act67_NpcAttack_ThrowKnife */
/* Character fields from character_generated.h, skeleton_generated.h, battlestats_generated.h; loaded_missile is the
 * mask 801b7344 reads to draw the missile in hand (cleared after the shot); shots_fired as in ai_character.h. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float tx; char p10[0xc]; float ty; char p20[0xc]; float tz; char p30[0x10]; } M;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Q;
typedef struct { char p[0x67]; s8 missile_skill; } AI;
typedef struct { char p[0x50]; float yaw; char p54[0x188 - 0x54]; Q *skeleton; M *bone_matrices; char p190[0x310 - 0x190]; AI *stats; char p314[0x5c8 - 0x314]; u8 shots_fired; char p5c9[3]; int loaded_missile; } E;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x58 - 0x20]; float x58, x5c, x60; char p64[0xc4 - 0x64]; int xc4; } X;
typedef struct { char p[4]; E *owner; char p8[0x10 - 8]; void *x10; X *x14; char p18[4]; int x1c; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern const float sda2_m6b80;
extern f32 sda_m8000;
extern s8 sda_m729c;
extern u8 sda_m729d;
extern int D_802f56fc[];
extern M D_8038b718;
extern char D_803c76ec[];
extern float Rng_float(R *);
extern double cos(double);
extern double sin(double);
extern void *ProjectileEmitter_LaunchAtBone(void *, V4 *, E *, X *, int, int, int, float);
extern void *ProjectileEmitter_LaunchAtEntity(void *, V4 *, E *, void *, int, int, float);
extern void ProjectileEmitter_LaunchWithVelocity(void *, V4 *, E *, V3 *, int, int);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(E *e) {
    int idx;
    if (e->skeleton == 0) return &D_8038b718;
    idx = e->skeleton->bone_map[12];
    if (idx >= e->skeleton->bone_count) idx = e->skeleton->bone_map[0];
    return &e->bone_matrices[(u8)idx];
}
void Act67_NpcAttack_ThrowKnife(O *o) {
    float add;
    float ang;
    float r;
    float w;
    V4 v;
    V4 q;
    if (!sda_m729c) {
        sda_m729d = 0;
        sda_m729c = 1;
    }
    o->x1c = 3;
    o->owner->loaded_missile = 0;
    {
        M *m = getm(o->owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    if (o->x14 != 0) {
        if (++sda_m729d == 5) sda_m729d = 0;
        add = sda2_m6b80;
        if (o->x14->xc4 == 0) {
            E *e = o->owner;
            int s = e->shots_fired;
            int n = e->stats->missile_skill;
            if (s < n) {
                add = 2.0f * (1.0f - (f32)(s / n));
                e->shots_fired++;
            }
            {
                X *x = o->x14;
                f32 dx, dy, dz;
                dy = x->x18 - x->x5c;
                dx = x->x14 - x->x58;
                dz = x->x1c - x->x60;
                r = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
            }
            if (r > 10.0f) r = 10.0f;
            add += 0.02500000037252903f * r + 0.05000000074505806f * (r * Rng_float(&sda_m6630));
        } else {
            o->owner->shots_fired = 0;
        }
        ProjectileEmitter_LaunchAtBone(D_803c76ec + 0x69c, &q, o->owner, o->x14, D_802f56fc[sda_m729d], 0, 0, sda2_m6b80 + add);
    } else if (o->x10 != 0) {
        ProjectileEmitter_LaunchAtEntity(D_803c76ec + 0x69c, &q, o->owner, o->x10, 0, 0, sda2_m6b80);
    } else {
        float c;
        add = sda2_m6b80;
        v.x = add;
        v.y = 4.0f;
        v.z = 30.0f;
        r = o->owner->yaw;
        ang = (float)cos(r);
        c = (float)sin(r);
        v.x = v.x * ang + v.z * c;
        v.z = add * -c + v.z * ang;
        ProjectileEmitter_LaunchWithVelocity(D_803c76ec + 0x69c, &q, o->owner, (V3 *)&v, 0, 0);
    }
}

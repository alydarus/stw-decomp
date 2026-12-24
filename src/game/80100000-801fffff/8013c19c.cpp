/* 8013c19c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013c19c__FP1T; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* 8013c19c: turns the unit toward a heading that is picked anew now and then, looks 4 units ahead along it, and every few
   moments (x84) starts action 0x31 when the target is near enough.
   Grey area: the delay is kept in two floats of equal value, set by one chained assignment (low = spread = ...).
   The Xbox twin shows both: default.xbe 0x0c0bac and 0x0c0bb2 store the same value in two stack slots, 0x0c0bbd reads the
   first for the random half and 0x0c0bd4 the second for the fixed half. 8013f990 (Xbox 0x0c5732 / 0x0c5739) and 8012ef50
   (Xbox 0x0b3a64 / 0x0b3a6b) likewise keep the value twice for the same formula. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct { char p0[0x118]; f32 frame_time; } B;
typedef struct {
    char p0[0x14]; f32 pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; f32 yaw; char p54[0x233 - 0x54]; F8 flags233;
    char p234[0x24c - 0x234]; F8 flags24c; F8 flags24d; char p24e[0x350 - 0x24e]; u8 retaliate_level;
} A;
typedef struct { char p0[0x7c]; f32 goal_dist_sq; } D;
typedef struct { char p0[0x2a]; u16 attack1_flags; char p2c[0x48 - 0x2c]; f32 attack1_range; char p4c[0x70 - 0x4c]; f32 attack1_impact_time; } X;
typedef struct { char p0[0x24]; void *owner; char p28[0x3c - 0x28]; F8 order_flags; char p3d[0x54 - 0x3d]; char target_pos[0x74 - 0x54]; F8 flags74; char p75[0xac - 0x75]; int attack; f32 attack_impact_time; f32 attack_range_sq; char pb8[0xc8 - 0xb8]; u8 aim_mode; } C;
typedef struct T {
    char p0[0x28]; B *manager; A *host; C *navigator; D *steering; char p38[4]; A *target; char p40[0x74 - 0x40];
    f32 move_timer; char p78[0x84 - 0x78]; f32 attack_timer; f32 turn_rate; f32 heading; f32 wanted_heading;
} T;
extern int sda_m6630;
extern "C" void fn_801374a0(T *);
extern "C" f32 Rng_float(int *);
static inline f32 frand(f32 a) { f32 r = Rng_float(&sda_m6630); return r * a; }
static inline f32 frange(f32 lo, f32 w) { return lo + Rng_float(&sda_m6630) * w; }
extern "C" X *AttackTable_get(void *);
extern "C" void fn_8012a564(C *, u32, bool);
struct D3 { float x, y, z; D3(float a, float b, float c) { x = a; y = b; z = c; } };
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void fn_80136414(D *, V3 *, void *, int);
extern "C" u8 fn_8013c778(T *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void setr(C *c, f32 r, f32 s) {
    c->attack_range_sq = r * r;
    c->attack_impact_time = s;
}
static inline void tick(T *t) {
    t->move_timer -= t->manager->frame_time;
    if (t->target) fn_801374a0(t);
}
static inline f32 angTo(A *to, A *from) { return (f32)atan2(to->pos_x - from->pos_x, to->pos_z - from->pos_z); }
extern "C" void fn_8013c19c(T *t) {
    A *a = t->host;
    if (a->flags233.a4) {
        f32 ang, an, sn, w;
        if (t->wanted_heading > 3.1415927f || t->heading > 3.1415927f) {
            t->heading = a->yaw;
            ang = t->host->yaw;
            f32 r = Rng_float(&sda_m6630) - 0.5f;
            t->wanted_heading = wrap(r + ang, 6.2831855f);
            t->turn_rate = 0.031415928f + 0.25f * (3.1415927f * Rng_float(&sda_m6630));
        }
        {
            f32 d = wrap(t->wanted_heading - t->heading, 6.2831855f);
            f32 step = t->turn_rate * t->manager->frame_time;
            if (d < -step) {
                t->heading -= step;
                t->heading = wrap(t->heading, 6.2831855f);
            } else if (d > step) {
                t->heading += step;
                t->heading = wrap(t->heading, 6.2831855f);
            } else {
                w = wrap(angTo(t->target, t->host) - t->wanted_heading, 6.2831855f);
                w *= 0.5f + Rng_float(&sda_m6630);
                w = (1.5707964f - 0.5f * Rng_float(&sda_m6630) * 3.1415927f) + w;
                t->wanted_heading = wrap(w + t->wanted_heading, 6.2831855f);
                t->turn_rate = 0.25f * (3.1415927f * Rng_float(&sda_m6630)) + 0.031415928f;
            }
        }
        {
            an = t->heading;
            sn = cos(an);
            f32 c = sin(an);
            f32 x = 4.0f;
            f32 y = 0.0f;
            f32 z = 0.0f;
            C *cc = t->navigator;
            void *dst = cc->target_pos;
            f32 fz = z * -c + x * sn;
            f32 fx = z * sn + x * c;
            A *p = t->host;
            V3 v;
            {
                D3 w(p->pos_x + fx, p->pos_y + y, p->pos_z + fz);
                v.x = w.x;
                v.y = w.y;
                v.z = w.z;
            }
            fn_80136414(t->steering, &v, dst, 0);
        }
    } else {
        tick(t);
    }
    if (!t->navigator->order_flags.a0) {
        t->attack_timer -= t->manager->frame_time;
        if (t->attack_timer <= 0.0f) {
            f32 low, spread;
            low = spread = 0.1f * (f32)t->host->retaliate_level;
            t->attack_timer = 0.5f * low + frand(0.5f * spread);
            if (t->steering->goal_dist_sq < 400.0f && fn_8013c778(t)) {
                A *q = t->host;
                C *c;
                X *x;
                q->flags24c.a1 = 1;
                q->flags24c.a4 = 1;
                q->flags24d.a3 = 1;
                c = t->navigator;
                c->attack = 0x31;
                x = AttackTable_get(c->owner);
                setr(c, x->attack1_range, x->attack1_impact_time);
                c->order_flags.a3 = 1;
                c->aim_mode = 1;
                c->flags74.a7 = (x->attack1_flags >> 5) & 1;
                fn_8012a564(t->navigator, 0xd, !t->host->flags233.a4);
            }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(A, AT(A, pos_x, Shared_Character, pos.x) && AT(A, pos_y, Shared_Character, pos.y) && AT(A, pos_z, Shared_Character, pos.z) &&
    AT(A, yaw, Shared_Character, yaw) && AT(A, flags233, Shared_Character, flags233) && AT(A, flags24c, Shared_Character, activity) &&
    AT(A, flags24d, Shared_Character, activity.data.flags.byte.lo) && AT(A, retaliate_level, Shared_Character, health.retaliate_level));

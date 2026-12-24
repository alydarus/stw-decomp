/* 8013c19c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ZombieTacticalModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) { x = a; y = b; z = c; } };
#define SHARED_OWN_V3
#include "include/shared/character.h"
typedef struct { char p0[0x118]; f32 frame_time; } B;
typedef struct { char p0[0x7c]; f32 goal_dist_sq; } D;
typedef struct { char p0[0x2a]; u16 attack1_flags; char p2c[0x48 - 0x2c]; f32 attack1_range; char p4c[0x70 - 0x4c]; f32 attack1_impact_time; } X;
typedef struct { char p0[0x24]; void *owner; char p28[0x3c - 0x28]; Bits8 order_flags; char p3d[0x54 - 0x3d]; char target_pos[0x74 - 0x54]; Bits8 flags74; char p75[0xac - 0x75]; int attack; f32 attack_impact_time; f32 attack_range_sq; char pb8[0xc8 - 0xb8]; u8 aim_mode; } C;
typedef struct T {
    char p0[0x28]; B *manager; Character *host; C *navigator; D *steering; char p38[4]; Character *target; char p40[0x74 - 0x40];
    f32 move_timer; char p78[0x84 - 0x78]; f32 attack_timer; f32 turn_rate; f32 heading; f32 wanted_heading;
} T;
extern int sda_m6630;
extern "C" void TacticalModule_move(T *);
extern "C" f32 Rng_float(int *);
static inline f32 frand(f32 a) { f32 r = Rng_float(&sda_m6630); return r * a; }
static inline f32 frange(f32 lo, f32 w) { return lo + Rng_float(&sda_m6630) * w; }
extern "C" X *AttackTable_get(void *);
extern "C" void TargetModule_start_attack(C *, u32, bool);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void SteeringHelper_set_goals(D *, V3 *, void *, int);
extern "C" u8 ZombieTacticalModule_can_attack(T *);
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
    if (t->target) TacticalModule_move(t);
}
static inline f32 angTo(Character *to, Character *from) { return (f32)atan2(to->pos.x - from->pos.x, to->pos.z - from->pos.z); }
extern "C" void ZombieTacticalModule_act(T *t) {
    Character *a = t->host;
    if (a->flags233.b4) {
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
            Character *p = t->host;
            V3 v;
            {
                V3 w(p->pos.x + fx, p->pos.y + y, p->pos.z + fz);
                v.x = w.x;
                v.y = w.y;
                v.z = w.z;
            }
            SteeringHelper_set_goals(t->steering, &v, dst, 0);
        }
    } else {
        tick(t);
    }
    if (!t->navigator->order_flags.b0) {
        t->attack_timer -= t->manager->frame_time;
        if (t->attack_timer <= 0.0f) {
            f32 low, spread;
            low = spread = 0.1f * (f32)t->host->health.retaliate_level;
            t->attack_timer = 0.5f * low + frand(0.5f * spread);
            if (t->steering->goal_dist_sq < 400.0f && ZombieTacticalModule_can_attack(t)) {
                Character *q = t->host;
                C *c;
                X *x;
                q->activity.data.flags.half.f1 = 1;
                q->activity.data.flags.half.f4 = 1;
                q->activity.data.flags.half.f11 = 1;
                c = t->navigator;
                c->attack = 0x31;
                x = AttackTable_get(c->owner);
                setr(c, x->attack1_range, x->attack1_impact_time);
                c->order_flags.b3 = 1;
                c->aim_mode = 1;
                c->flags74.b7 = (x->attack1_flags >> 5) & 1;
                TargetModule_start_attack(t->navigator, 0xd, !t->host->flags233.b4);
            }
        }
    }
}

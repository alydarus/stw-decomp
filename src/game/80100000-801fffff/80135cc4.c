/* 80135cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80135cc4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC character_generated.h gives pos, yaw, flags234, activity and state30c.
 * BattleStats +0x7b mask 0x40 is BS_TURN_WHEN_ENEMY_ROLLS (battle_stats_bits.h).
 * GC 80135ffc compares +0x320 with squared range. GC 80135e3c handles
 * state 1 at +0xb0 and turns via the same activity call to 8001fdd8. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z; } V3;
typedef struct {
    char pad[0x7b];
    u8 b80 : 1, turn_when_enemy_rolls : 1, rest : 6;
} BattleStats;
typedef struct {
    char pad[0x14];
    V3 pos;
    char pad20[0x50 - 0x20];
    float yaw;
    char pad54[0x234 - 0x54];
    struct F8 flags234;
    char pad235[0x24c - 0x235];
    struct F8 activityFlags, activityFlags2;
    char pad24e[0x30c - 0x24e];
    struct F8 state30c;
    char pad30d[3];
    BattleStats *stats;
    char pad314[0x320 - 0x314];
    float dist_sq;
} Character;
typedef struct {
    char pad[0x24];
    Character *owner;
    char pad28[0xb0 - 0x28];
    int state;
} Steering;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern float Rng_float(R *);
extern void Activities_StartSteerBase_v1(void *, V3 *, int, float);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void fn_80135cc4(Steering *o, V3 *p) {
    Character *e = o->owner;
    float a;
    float d;
    if (!e->state30c.a5 && !e->state30c.a7) return;
    if (e->flags234.a0) return;
    if (!e->stats->turn_when_enemy_rolls) return;
    o->state = 1;
    if (o->owner->dist_sq < 36.0f) {
        a = (float)atan2(p->x - o->owner->pos.x, p->z - o->owner->pos.z) - o->owner->yaw;
        d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
        if (fabsf_ptr(&d) > 1.0461504459381104f) {
            {
                Character *q = o->owner;
                q->activityFlags.a1 = 1;
                q->activityFlags.a4 = 1;
                q->activityFlags2.a3 = 1;
            }
            Activities_StartSteerBase_v1(&o->owner->activityFlags, p, 0x1a, 0.25f * Rng_float(&sda_m6630));
        }
    }
}

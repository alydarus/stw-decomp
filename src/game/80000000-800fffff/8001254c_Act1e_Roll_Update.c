/* 8001254c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1e_Roll_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311654 of the Act1e_Roll destructor (80012874), id 0x1e; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26 / 0x27 are GREEK\SPARTAN\roll_left / roll_right. */
/* Field names: around: the roll goes round a point (centre_x, centre_z) at the distance radius; to_left picks the quarter turn */
/* rolled_too_often: copy of too_often of the action 4, the roll (80058a28, 80057c50): enemies may then attack him; end_pos: 80011cf4. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
#include "match/player_progress.h"
enum { ACTION_ROLL = 4 };
typedef struct S { ActivityData base; float centre_x; char p14[4]; float centre_z; char p1c[4]; V4 end_pos; u8 around, to_left, noted, rolled_too_often; float radius; } S;
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
extern void Tactics_NotifyAttackAllowed(void *, int, int);
extern void Tactics_AdvanceTimers(void *);
extern void Tactics_NotifyRoll(void *, void *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Update__10Act1e_RollFv(S *s) {
    if (!s->rolled_too_often) s->rolled_too_often = s->base.owner->progress->score.counters.actions[ACTION_ROLL].too_often;
    if (s->rolled_too_often) {
        if (!s->noted) {
            Tactics_NotifyAttackAllowed(&s->base.owner->health, 1, 1);
            s->noted = 1;
        }
    } else {
        Tactics_AdvanceTimers(&s->base.owner->health);
    }
    Tactics_NotifyRoll(&s->base.owner->health, &s->end_pos);
    if (s->around) {
        Character *p;
        float a, r, c, d, w, t, z;
        a = atan2(s->centre_x - s->base.owner->pos.x, s->centre_z - s->base.owner->pos.z);
        p = s->base.owner;
        if (p->yaw != a) p->yaw_changed = 1;
        p->yaw = a;
        r = s->radius;
        if (s->to_left) t = wrap(a - 1.5707964f, 6.2831855f);
        else t = wrap(1.5707964f + a, 6.2831855f);
        c = cos(t);
        d = sin(t);
        z = 0.0f;
        p = s->base.owner;
        p->vel.x = z * c + r * d;
        p->vel.y = z;
        p->vel.z = z * -d + r * c;
        p->vel.w = w;
    }
}

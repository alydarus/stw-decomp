// Actbf_ExplosiveDeath_pick_turn @ 801c87d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued machine-tuned source: no padding virtuals (the focus is the
// shared EntityInterface entity; slot +0x98 returns its position, struct V completed here), named fields.
// Picks a wander time (6 * rnd, at least 0.6; at least 1.0 with a focus) and a turn: towards the focus
// (wrapped yaw error, zeroed under 0.05), random +-[0.5, 1.0] with no target, or the wrapped error to the
// target pushed away by up to 0.5 more (at least 0.25, else 0.3 more).
/* GC 801c8840..858 dispatches +0x98 and reads x/z of its result; Xbox 00067e9f calls the corresponding +0x90 slot. Character table 803164dc uses 8003b11c, which returns this+0x14. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct V { f32 x, y, z, w; };
struct Actbf_ExplosiveDeath {
    ActivityData base;
    Character *target;
    char p14[8];
    f32 time;
    f32 turn;
    f32 heading;
    char p28[4];
    EntityInterface *focus;
};

extern "C" f32 Rng_float(int *rng);
extern "C" f32 fabsf_ptr(f32 *v);
extern "C" double atan2(double y, double x);
extern int sda_m6630;

static inline int round_f(f32 x)
{
    return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f);
}

extern "C" void Actbf_ExplosiveDeath_pick_turn(Actbf_ExplosiveDeath *w)
{
    Character *target;
    w->time = 6.0f * Rng_float(&sda_m6630);
    if (w->time < 0.6f) w->time += 0.6f;
    if (w->focus) {
        V *p;
        Character *o;
        f32 d;
        if (w->time < 1.0f) w->time += 1.0f;
        o = w->base.owner;
        p = w->focus->GetPosition();
        w->heading = atan2(p->x - o->pos.x, p->z - o->pos.z);
        d = w->heading - w->base.owner->yaw;
        w->turn = d - 6.2831855f * (f32)round_f(d / 6.2831855f);
        if (fabsf_ptr(&w->turn) < 0.05f) w->turn = 0.0f;
    } else if (!(target = w->target)) {
        w->turn = 0.5f * Rng_float(&sda_m6630) + 0.5f;
        if (Rng_float(&sda_m6630) > 0.5f) w->turn = -w->turn;
    } else {
        f32 d, r;
        w->heading = atan2(target->pos.x - w->base.owner->pos.x, target->pos.z - w->base.owner->pos.z);
        d = w->heading - w->base.owner->yaw;
        r = d - 6.2831855f * (f32)round_f(d / 6.2831855f);
        w->turn = r;
        if (r < 0.0f) {
            w->turn = w->turn - 0.5f * Rng_float(&sda_m6630);
            if (w->turn > -0.25f) w->turn -= 0.3f;
        } else {
            w->turn = 0.5f * Rng_float(&sda_m6630) + w->turn;
            if (w->turn < 0.25f) w->turn += 0.3f;
        }
    }
}

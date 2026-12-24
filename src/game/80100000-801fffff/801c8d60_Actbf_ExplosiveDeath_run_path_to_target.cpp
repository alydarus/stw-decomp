/* 801c8d60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actbf_ExplosiveDeath_run_path_to_target; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h; the voice as in 801bb320. yaw_changed is set with every new yaw (8001001c). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* Actbf_ExplosiveDeath_run_path_to_target: one step of the boss's approach to its focus: keep the trail effect on him, finish when within 3 units,
   otherwise set the move goal, pick the next state and turn towards the focus by at most 4 * turn rate per frame.
   Xbox partner: 0x6a2e0..0x6a4e8, same statement order.
   TurnStep(): the limit is written out at each use, not kept in a variable. Evidence: Xbox 0006a46a..0006a48f multiplies the
   rate by -4 for the lower test and only afterwards, on the other path, by 4 for the upper one; exact 801c8a80 (same class,
   its own turn function) also repeats the product at all four places. A value-returning turn-rate helper is in exact
   80017ab8 and 800183d4 (turnRate). Grey: that the factor 4 sits in the helper, and that it is a member of the stats, is our
   reading; the DOL only shows that the two -limit values are separate expressions.
   Written out at the four places without a helper, the same instructions come out in other registers (94.3 at best).
   get_yaw/set_yaw as in exact 801c7a3c; the effect test as in exact 801c91f0. */
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" float D_80360434[];
/* functions of this file on the shared BattleStats */
struct Stats : BattleStats {
    float TurnStep() const { return 4.0f * (target_angular_velocity * D_80360434[1]); }
};
typedef struct Q { unsigned int stream; char p4[0x78 - 4]; unsigned int *owner; char p7c[0x82 - 0x7c]; u16 busy; unsigned int handle; } Q;
struct Y { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *pos(); };
typedef struct S { ActivityData base; char p10[0x28 - 0x10]; u8 x28; char p29[3]; Y *target; int state;
    unsigned int trail_id; unsigned int trail_range; Bits8 f3c; char p3d[3]; Q **trail_voice; } S;
extern "C" char D_8038f4f4[];
extern "C" u8 fn_80264810(Q *);
extern "C" void FxHandle_update(unsigned int *, float *);
extern "C" void PathSlots_Release(char *, char *);
extern "C" void SetActive__4PathFb(char *, int);
extern "C" u8 Path_Update(char *, V4 *, float);
extern "C" void Actbf_ExplosiveDeath_next_target(S *);
extern "C" double atan2(double, double);
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline float get_yaw(const Character *e) { return e->yaw; }
static inline void set_yaw(Character *e, float v) {
    float old = get_yaw(e);
    if (old != v) e->yaw_changed = 1;
    e->yaw = v;
}
static inline u8 qplay(Q *q, unsigned int *id) {
    unsigned int v = *id;
    u8 r = 0;
    if (id == q->owner && v == q->handle) {
        if (q->busy != 0 || (q->stream != 0 && fn_80264810(q))) r = 1;
    }
    return r;
}
static inline u8 playing(S *s) {
    u8 r;
    if (!s->f3c.b0) r = 0;
    else if (s->trail_voice) r = qplay(*s->trail_voice, &s->trail_id);
    else r = 0;
    return r;
}
extern "C" void Actbf_ExplosiveDeath_run_path_to_target(S *s) {
    float dx, dz;
    if (s->trail_range != 0 && playing(s)) {
        FxHandle_update(&s->trail_id, (&s->base.owner->pos.x));
    }
    {
        Character *e = s->base.owner;
        V4 *p = s->target->pos();
        dz = p->z - e->pos.z;
        dx = p->x - e->pos.x;
        if (dx * dx + dz * dz < 9.0f) {
            e = s->base.owner;
            PathSlots_Release(D_8038f4f4, (char *)&e->path);
            e->path.has_goal = 0;
            e->path.last_point = 0;
            SetActive__4PathFb((char *)&e->path, 0);
            e->path.flags76.b3 = 0;
            e->path.flags76.b6 = 0;
            e->path.flags76.b5 = 1;
            e->path.flags77.b0 = 0;
            e->path.flags76.b7 = 1;
            e->path.flags77.b1 = 0;
            e->path.target = 0;
            Actbf_ExplosiveDeath_next_target(s);
            return;
        }
    }
    {
        V4 q;
        Character *e;
        V4 *p = s->target->pos();
        q.x = p->x;
        q.y = p->y;
        q.z = p->z;
        q.w = p->w;
        Path_Update((char *)&s->base.owner->path, &q, 0.1f);
        e = s->base.owner;
        dz = q.z - e->pos.z;
        dx = q.x - e->pos.x;
        if (e->path.has_goal == 0) {
            s->state = 1;
        } else {
            u8 f = 0;
            if (e->path.flags76.b4 || e->path.flags76.b3) f = 1;
            if (f) {
                if (s->x28) {
                    s->state = 3;
                } else {
                    s->state = 1;
                    s->x28 = 1;
                }
            }
        }
    }
    {
        float t = (float)atan2(dx, dz);
        Character *e = s->base.owner;
        float cur = e->yaw;
        float d = wrap(t - cur);
        if (d < -((const Stats *)e->health.stats)->TurnStep()) d = -((const Stats *)e->health.stats)->TurnStep();
        else if (d > ((const Stats *)e->health.stats)->TurnStep()) d = ((const Stats *)e->health.stats)->TurnStep();
        set_yaw(e, wrap(d + cur));
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, sizeof(Stats) == sizeof(Shared_BattleStats));
SAME_LAYOUT(S, AT(S, base, Shared_ActivityData, flags));

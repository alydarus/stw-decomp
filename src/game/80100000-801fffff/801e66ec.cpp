/* 801e66ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e66ec; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act handler of the idle module of the priestess: one step of the fight against the target. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern int sda_m6630;
extern "C" {
float fn_80206100(int *);
void fn_801e6434(PriestessIdleModule *);
void fn_800225d4(AIActivity *, AIChar *, float *, float *, int);
void fn_800226bc(AIActivity *);
void fn_80022718(AIActivity *, AIChar *);
void fn_80022560(AIActivity *, AIChar *, float *, int);
u8 fn_801e6ba0(PriestessIdleModule *, u8);
void fn_8002264c(AIActivity *, AIChar *, float *);
void fn_800224fc(AIActivity *, AIChar *, int);
void fn_80136414(SteeringHelper *, float *, float *, int);
void fn_801e66ec(PriestessIdleModule *m);
}
/* ends the running activity */
static inline void Interrupt(AIActivity *a) {
    a->flags.b1 = 1;
    a->flags.b4 = 1;
    a->flags2.b3 = 1;
}
static inline u8 IsEnding(AIChar *c) {
    u8 is = 1;
    AIActivity *a = &c->activity;
    if (!a->flags.b2 && !a->flags.b1) is = 0;
    return is;
}
/* the DOL turns the answer into a float and compares that with 0.0f (0x801e6930) */
static inline float IsTimeUp(PriestessIdleModule *m) {
    u8 is = 0;
    if (m->grab_timer < 0.0f || m->attack_timer < 0.0f) is = 1;
    return is;
}
static inline u8 IsOpen(AIChar *c) {
    u8 is = 0;
    if (c->health.flags42.b1 && c->health.flags42.b2) is = 1;
    return is;
}
void fn_801e66ec(PriestessIdleModule *m) {
    AIChar *me;
    AIChar *target = m->base.target;
    if (target == 0) {
        fn_801e6434(m);
        return;
    }
    me = m->base.host;
    if (me->flags23a.b6) return;
    float dx, dy, dz;
    dz = me->pos_z;
    dz -= m->base.navigator->target_pos[2];
    dy = me->pos_y - m->base.navigator->target_pos[1];
    dx = me->pos_x - m->base.navigator->target_pos[0];
    if (me->pos_y < me->spawn_pos[1] - 6.0f) {
        if (me->activity.id != 100) {
            Interrupt(&me->activity);
            fn_800225d4(&m->base.host->activity, m->base.target, m->home_pos, m->hit_pos, 1);
            m->flags.b1 = 1;
            m->charge.gauge += 100.0f;
            if (m->charge.gauge > m->charge.gauge_time) m->charge.gauge = m->charge.gauge_time;
        }
    } else if (IsEnding(m->base.manager->owner) && m->charge.gauge >= m->charge.full) {
        PowerState *power = target->power;
        if (power != 0 && dx * dx + dy * dy + dz * dz < 400.0f && power->rage > 0 && (target->activity.flags.b1 || target->activity.flags.b2)) {
            fn_800226bc(&me->activity);
            Interrupt(&m->base.target->activity);
            fn_80022718(&m->base.target->activity, m->base.host);
            m->flags.b1 = 1;
            return;
        }
        if (!(m->charge.time > m->charge.delay)) {
            m->flags.b1 = 1;
        } else {
            AIActivity *mine = &me->activity;
            if (mine->id != 100) {
                fn_80022560(mine, target, m->home_pos, 1);
            } else if (IsTimeUp(m) && IsOpen(target)) {
                u8 grab;
                float dx, dz;
                dz = m->home_pos[2] - target->pos_z;
                dx = m->home_pos[0] - target->pos_x;
                if (m->grab_timer > 0.0f) {
                    grab = 0;
                } else {
                    grab = 0;
                    if (me->pos_y > 3.1f + me->ground_y || (dx * dx + dz * dz < 144.0f && fn_80206100(&sda_m6630) < m->grab_chance)) grab = 1;
                }
                if (fn_801e6ba0(m, grab)) {
                    m->grab_timer = 0.5f * (0.1f * (float)m->base.host->health.retaliate_level);
                    {
                        float more = fn_80206100(&sda_m6630);
                        m->grab_timer = m->grab_timer * more + m->grab_timer;
                    }
                    if (grab) {
                        fn_8002264c(&m->base.host->activity, m->base.target, m->home_pos);
                        m->grab_chance = 0.333f;
                        m->flags.b1 = 1;
                    } else {
                        m->attack_timer = 3.0f * (0.1f * (float)m->base.host->health.retaliate_level);
                        fn_800224fc(&m->base.host->activity, m->base.target, 3);
                        m->grab_chance += 0.1f;
                        m->flags.b1 = 0;
                        if (1.0f > m->base.target->health.x18) m->base.target->health.x18 = 1.0f;
                    }
                } else if (grab) {
                    m->grab_chance = 0.333f;
                }
            } else {
                m->flags.b1 = 1;
            }
        }
    } else if (!me->state30c.b1) {
        m->flags.b1 = 1;
    }
    fn_80136414(m->base.steering, &m->base.host->pos_x, &m->base.host->pos_x, 0);
    m->base.steering->flags65.b6 = 1;
    m->base.steering->x70 = 2.0f;
    m->base.host->flags236.b5 = 1;
}

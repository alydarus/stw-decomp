/* 801e66ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act handler of the idle module of the priestess: one step of the fight against the target. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern int sda_m6630;
extern "C" {
float Rng_float(int *);
void PriestessModule_reset(PriestessIdleModule *);
void Activities_StartLevitate_v2(ActivityData *, Character *, float *, float *, int);
void Activities_StartPowerDrain(ActivityData *, void *);
void Activities_StartSuckPower(ActivityData *, Character *);
void Activities_StartLevitate_v1(ActivityData *, Character *, float *, int);
u8 PriestessModule_is_way_clear(PriestessIdleModule *, u8);
void Activities_StartLevitate_v3(ActivityData *, Character *, float *);
void Activities_StartPowerballVolley(ActivityData *, Character *, int);
void SteeringHelper_set_goals(SteeringHelper *, float *, float *, int);
void PriestessModule_act(PriestessIdleModule *m);
}
/* ends the running activity */
static inline void Interrupt(ActivityData *a) {
    a->flags.half.f1 = 1;
    a->flags.half.f4 = 1;
    a->flags.half.f11 = 1;
}
static inline u8 IsEnding(Character *c) {
    u8 is = 1;
    ActivityData *a = &c->activity.data;
    if (!a->flags.half.f2 && !a->flags.half.f1) is = 0;
    return is;
}
/* the DOL turns the answer into a float and compares that with 0.0f (0x801e6930) */
static inline float IsTimeUp(PriestessIdleModule *m) {
    u8 is = 0;
    if (m->grab_timer < 0.0f || m->attack_timer < 0.0f) is = 1;
    return is;
}
static inline u8 IsOpen(Character *c) {
    u8 is = 0;
    if (c->health.flags42.b1 && c->health.flags42.b2) is = 1;
    return is;
}
void PriestessModule_act(PriestessIdleModule *m) {
    Character *me;
    Character *target = m->base.target;
    if (target == 0) {
        PriestessModule_reset(m);
        return;
    }
    me = m->base.host;
    if (me->flags23a.b6) return;
    float dx, dy, dz;
    dz = me->pos.z;
    dz -= m->base.navigator->target_pos[2];
    dy = me->pos.y - m->base.navigator->target_pos[1];
    dx = me->pos.x - m->base.navigator->target_pos[0];
    if (me->pos.y < me->spawn_pos.y - 6.0f) {
        if (me->activity.data.id != 100) {
            Interrupt(&me->activity.data);
            Activities_StartLevitate_v2(&m->base.host->activity.data, m->base.target, m->home_pos, m->hit_pos, 1);
            m->flags.b1 = 1;
            m->charge.gauge += 100.0f;
            if (m->charge.gauge > m->charge.gauge_time) m->charge.gauge = m->charge.gauge_time;
        }
    } else if (IsEnding(m->base.manager->owner) && m->charge.gauge >= m->charge.full) {
        PowerState *power = target->power;
        if (power != 0 && dx * dx + dy * dy + dz * dz < 400.0f && power->power > 0 && (target->activity.data.flags.half.f1 || target->activity.data.flags.half.f2)) {
            Activities_StartPowerDrain(&me->activity.data, target);
            Interrupt(&m->base.target->activity.data);
            Activities_StartSuckPower(&m->base.target->activity.data, m->base.host);
            m->flags.b1 = 1;
            return;
        }
        if (!(m->charge.time > m->charge.delay)) {
            m->flags.b1 = 1;
        } else {
            ActivityData *mine = &me->activity.data;
            if (mine->id != 100) {
                Activities_StartLevitate_v1(mine, target, m->home_pos, 1);
            } else if (IsTimeUp(m) && IsOpen(target)) {
                u8 grab;
                float dx, dz;
                dz = m->home_pos[2] - target->pos.z;
                dx = m->home_pos[0] - target->pos.x;
                if (m->grab_timer > 0.0f) {
                    grab = 0;
                } else {
                    grab = 0;
                    if (me->pos.y > 3.1f + me->ground_y || (dx * dx + dz * dz < 144.0f && Rng_float(&sda_m6630) < m->grab_chance)) grab = 1;
                }
                if (PriestessModule_is_way_clear(m, grab)) {
                    m->grab_timer = 0.5f * (0.1f * (float)m->base.host->health.retaliate_level);
                    {
                        float more = Rng_float(&sda_m6630);
                        m->grab_timer = m->grab_timer * more + m->grab_timer;
                    }
                    if (grab) {
                        Activities_StartLevitate_v3(&m->base.host->activity.data, m->base.target, m->home_pos);
                        m->grab_chance = 0.333f;
                        m->flags.b1 = 1;
                    } else {
                        m->attack_timer = 3.0f * (0.1f * (float)m->base.host->health.retaliate_level);
                        Activities_StartPowerballVolley(&m->base.host->activity.data, m->base.target, 3);
                        m->grab_chance += 0.1f;
                        m->flags.b1 = 0;
                        if (1.0f > m->base.target->health.impact_eta) m->base.target->health.impact_eta = 1.0f;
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
    SteeringHelper_set_goals(m->base.steering, &m->base.host->pos.x, &m->base.host->pos.x, 0);
    m->base.steering->flags65.b6 = 1;
    m->base.steering->radius = 2.0f;
    m->base.host->flags236.b5 = 1;
}

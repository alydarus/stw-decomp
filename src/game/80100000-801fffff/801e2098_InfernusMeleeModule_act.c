/* 801e2098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InfernusMeleeModule_act; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act handler of the melee module of Infernus: 801e2230 sets the state, 801e22b8 supplies the target. */
#include "match/ctx.h"
#include "match/boss_modules.h"

extern char sda_m6630;
extern void Activities_StartFlameAttack(ActivityData *, Character *);
extern void InfernusMeleeModule_set_state(InfernusMeleeModule *, int);
extern float Rng_float(char *);
static inline u8 IsEnding(Character *c) {
    u8 r = 1;
    if (!c->activity.data.flags.half.f2) {
        if (!c->activity.data.flags.half.f1) r = 0;
    }
    return r;
}
static inline u8 IsOpen(Character *c) {
    u8 r = 0;
    if (c->health.flags42.b1 && c->health.flags42.b2) r = 1;
    return r;
}
void InfernusMeleeModule_act(InfernusMeleeModule *m) {
    if (IsEnding(m->base.manager->owner)) {
        switch (m->state) {
        case 3:
            if (IsOpen(m->base.target)) {
                m->state = 4;
                Activities_StartFlameAttack(&m->base.host->activity.data, m->base.target);
            } else {
                float t;
                float r;
                InfernusMeleeModule_set_state(m, 1);
                t = 0.1f * m->base.host->health.retaliate_level;
                r = Rng_float(&sda_m6630);
                m->delay = 0.5f * t + 0.5f * (r * t);
            }
            break;
        case 6:
            m->state = 4;
            if (m->base.target && IsOpen(m->base.target)) Activities_StartFlameAttack(&m->base.host->activity.data, m->base.target);
            else Activities_StartFlameAttack(&m->base.host->activity.data, 0);
            break;
        case 5:
            Activities_StartFlameAttack(&m->base.host->activity.data, 0);
            m->state = 4;
            break;
        }
    }
}

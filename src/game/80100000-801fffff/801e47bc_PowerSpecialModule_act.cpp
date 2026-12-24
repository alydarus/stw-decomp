/* 801e47bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerSpecialModule_act; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act handler of the special module of POWER: strikes with the power (activity of 8001f5ec) and tells the manager, or, with
   no use left and less than three quarters of full health, half of the time starts 8001f7ec instead. The diagnostic at
   80302e32 is 93 bytes with terminator. GC 801e49e4 clears r6, then 801e49f0, 801e4a00 and 801e4a08 store through it. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
extern PowerTask D_803cc540;
extern f32 D_80360434[3];
extern char D_80448bc0[];
extern char D_80302cc0[];   /* this unit's string table */
extern int sda_m6630;
f32 Rng_float(int *);
void Activities_StartPowerAttackRadialSpear(ActivityData *);
void Activities_StartPowerAttackCentered(ActivityData *, Character *);
void Hints_SetBossSituation(void *, int);
}
#define MSG_RING_FULL &D_80302cc0[0x172]
#include "match/message_ring.h"
static inline u8 IsEnding(Character *c) {
    u8 r = 1;
    if (!c->activity.data.flags.half.f2) {
        if (!c->activity.data.flags.half.f1) r = 0;
    }
    return r;
}
static inline int MaxHealth(const Character *c) { return c->health.stats->max_health; }    /* also inline in 801e0480 */
extern "C" void PowerSpecialModule_act(PowerSpecialModule *m) {
    if (!IsEnding(m->base.manager->owner)) return;
    if (!D_803cc540.flags.b0) return;
    if (m->base.target->flags234.b0) return;
    if (!m->uses_left && Rng_float(&sda_m6630) < 0.5f && m->base.host->health.hp < 0.75f * MaxHealth(m->base.host)) {
        m->last_use_time = D_80360434[0];
        Activities_StartPowerAttackRadialSpear(&m->base.host->activity.data);
        Hints_SetBossSituation(D_80448bc0, 1);
    } else {
        m->last_use_time = D_80360434[0];
        Activities_StartPowerAttackCentered(&m->base.host->activity.data, m->base.target);
        MsgSlot *msg = CombatManager_Post(m->base.manager, 0x800);
        msg->arg.value = 0x13;
        msg->arg2.on = 0;
        msg->flag = 1;
        Hints_SetBossSituation(D_80448bc0, 1);
        if (m->uses_left) m->uses_left--;
    }
    m->flags.b0 = 0;
    m->flags.b1 = 0;
}

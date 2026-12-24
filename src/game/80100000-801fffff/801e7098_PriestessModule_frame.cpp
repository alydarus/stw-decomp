/* 801e7098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func PriestessModule_frame; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* +0xc handler of the idle module of the priestess (801e76c8): runs the charge. 801e66ec passes the same character, target and
   position to 80022560. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" void FxHandle_update(H *, void *);
extern "C" void FxHandle_play(H *, void *);
extern "C" u8 Update__6ChargeFi(Charge *, AIChar *);
extern "C" void Activities_StartLevitate_v1(AIActivity *, AIChar *, float *, int);

extern "C" void PriestessModule_frame(PriestessIdleModule *m) {
    if (m->base.host->flags23a.b6) m->flags.b1 = 0;
    m->charge.flags.b0 = m->flags.b1 && m->charge.gauge >= m->charge.full;
    if (Update__6ChargeFi(&m->charge, m->base.target) && m->base.host->activity.id == 0x64) {
        AIChar *o = m->base.host;
        o->activity.flags.b1 = 1;
        o->activity.flags.b4 = 1;
        o->activity.flags2.b3 = 1;
        Activities_StartLevitate_v1(&m->base.host->activity, m->base.target, m->home_pos, 0);
    }
    if (m->charge.time > m->charge.delay) {
        if (m->charge_sound.obj && !m->charge_sound.valid()) FxHandle_play(&m->charge_sound, &m->base.host->pos_x);
        FxHandle_update(&m->charge_sound, &m->base.host->pos_x);
    } else {
        rel(&m->charge_sound);
    }
}

/* 801e6eec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func PriestessModule_update; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of the idle module of the priestess. 801e72d8 counts the hits; 801e66ec uses the two timers and the chance. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

extern "C" void PriestessModule_read_notes(PriestessIdleModule *);
extern "C" void PriestessModule_update_priority(PriestessIdleModule *);
extern "C" void FxHandle_update(H *, void *);
extern "C" void FxHandle_play(H *, void *);
extern "C" void EntityManager_give_pickups_near(void *, Character *, float *, int, int, float);
extern char D_8035b330[];
extern "C" void PriestessModule_update(PriestessIdleModule *m) {
    if (MsgRing_Pump(m->base.manager, 6)) PriestessModule_read_notes(m);
    PriestessModule_update_priority(m);
    if (m->sound.obj) FxHandle_update(&m->sound, &m->base.host->pos.x);
    Character *host = m->base.host;
    if (host->state30c.b0 || host->activity.data.id == 0x39) {
        if (!m->flags.b0) {
            m->grab_chance = 0.3333f;
            m->flags.b0 = 1;
            if (m->sound.obj) FxHandle_play(&m->sound, &m->base.host->pos.x);
        } else if (m->hit_count >= host->health.stats->mullered_block_count) {
            m->charge.gauge = m->charge.full;
        }
    } else if (m->charge.gauge >= m->charge.full) {
        if (m->sound.obj) FxHandle_stop(&m->sound);
        m->flags.b0 = 0;
        m->hit_count = 0;
    }
    if (!m->base.host->state30c.b1) m->grab_timer -= m->base.manager->frame_time;
    m->attack_timer -= m->base.manager->frame_time;
    if (m->base.target) EntityManager_give_pickups_near(D_8035b330, m->base.host, m->base.navigator->target_pos, 7, 9, 10.0f);
}

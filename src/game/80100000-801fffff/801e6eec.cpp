/* 801e6eec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e6eec; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of the idle module of the priestess. 801e72d8 counts the hits; 801e66ec uses the two timers and the chance. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

extern "C" void fn_801e72d8(PriestessIdleModule *);
extern "C" void fn_801e72cc(PriestessIdleModule *);
extern "C" void fn_8018072c(H *, void *);
extern "C" void fn_80180b20(H *, void *);
extern "C" void fn_8006ae48(void *, AIChar *, float *, float, int, int);
extern char D_8035b330[];
extern "C" void fn_801e6eec(PriestessIdleModule *m) {
    if (MsgRing_Pump(m->base.manager, 6)) fn_801e72d8(m);
    fn_801e72cc(m);
    if (m->sound.obj) fn_8018072c(&m->sound, &m->base.host->pos_x);
    AIChar *host = m->base.host;
    if (host->state30c.b0 || host->activity.id == 0x39) {
        if (!m->flags.b0) {
            m->grab_chance = 0.3333f;
            m->flags.b0 = 1;
            if (m->sound.obj) fn_80180b20(&m->sound, &m->base.host->pos_x);
        } else if (m->hit_count >= host->health.stats->mullered_block_count) {
            m->charge.gauge = m->charge.full;
        }
    } else if (m->charge.gauge >= m->charge.full) {
        if (m->sound.obj) fn_8018109c(&m->sound);
        m->flags.b0 = 0;
        m->hit_count = 0;
    }
    if (!m->base.host->state30c.b1) m->grab_timer -= m->base.manager->frame_time;
    m->attack_timer -= m->base.manager->frame_time;
    if (m->base.target) fn_8006ae48(D_8035b330, m->base.host, m->base.navigator->target_pos, 10.0f, 7, 9);
}

/* 801e6434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func PriestessModule_reset; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* +0x18 handler of the idle module of the priestess (801e7668): stops both looping sounds, ends the
   charge with the steps of 801e58d0 and stands still. GC 801e6434 uses strides 0x8b0 and 0x40c. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"
/* the effect tables at r13-0x69c0: a group's order is 1 attack, 5 stand down (801e5bd8) */
struct Squad { char p[0x8ac]; int order; void Order(int value) { order = value; } };
struct Flock { char p[0x408]; int order; void Order(int value) { order = value; } };
struct Groups { char p[0xac]; Squad *squad; char p2[0x11c - 0xb0]; Flock *flock; };
extern Groups *sda13_m69c0;
extern "C" void SteeringHelper_set_goals(SteeringHelper *, float *, float *, int);
extern "C" void PriestessModule_reset(PriestessIdleModule *m) {
    rel(&m->sound);
    rel(&m->charge_sound);
    m->flags.b1 = 0;
    if (m->charge.group != -1) {
        switch (m->charge.owner->char_type) {
        case CT_SEJANUS:
            sda13_m69c0->squad[m->charge.group].Order(5);
            m->charge.group = -1;
            break;
        case CT_UNDEAD_SEJANUS:
            sda13_m69c0->squad[m->charge.group].Order(5);
            m->charge.group = -1;
            break;
        case CT_ROMAN_PRIEST:
            sda13_m69c0->flock[m->charge.group].Order(5);
            m->charge.group = -1;
            break;
        }
        if (m->charge.owner->char_type != CT_SEJANUS) m->charge.owner->anim.skeleton->hitbox_cfg[4] = m->charge.saved_hitbox;
        {
            Character *o = m->charge.owner;
            o->flags5d0.b3 = 0;
        }
        m->charge.time = 0.0f;
        m->charge.sounded = 0;
        m->charge.owner->flags236.b4 = 1;
        m->charge.flags.b4 = 0;
    }
    m->charge.flags.b3 = 0;
    SteeringHelper_set_goals(m->base.steering, &m->base.host->pos.x, &m->base.host->pos.x, 0);
    m->base.steering->flags65.b6 = 1;
}

/* PositionalModule_clear_melee_flag @ 801409d8  EXACT GC/2.7 -O4,s (hand) - worker B */
/* the combat manager (module +0x28): message ring at +8 (ringm.h), melee flag at +0x11c and the seconds in that
 * state at +0x124 (AI modules spec: a melee flag change resets +0x124 and posts message 0x2000) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/combat_manager.h"
#include "include/shared/pixel_format_names.h"
typedef struct Module { char p0[0x28]; CombatManager *manager; } Module;
void PositionalModule_clear_melee_flag(Module *host) {
    CombatManager *c;
    struct Ring *r_;
    struct Slot *s;
    s8 i_;
    s8 st_;
    s32 k_;
    c = host->manager;
    if (c->melee_flag != 0) {
        r_ = &(*(struct Ring *)&c->ring);
        k_ = 0;
        c->melee_flag = k_;
        c->time_in_flag = 0.0f;
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
            if (t_->isfree == 0 && t_->type == 0x2000) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
        r_ = &(*(struct Ring *)&c->ring);
        RING_POST_R(0x2000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(u8 *)s = 0;
        s->flag = 1;
    }
}

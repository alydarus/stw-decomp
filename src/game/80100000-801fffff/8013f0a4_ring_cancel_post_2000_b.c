/* ring_cancel_post_2000_b @ 8013f0a4  EXACT GC/2.7 -O4,s (hand) - worker B */
/* the combat manager (module +0x28): message ring at +8 (ringm.h), melee flag at +0x11c and the seconds in that
 * state at +0x124 (AI modules spec: a melee flag change resets +0x124 and posts message 0x2000) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/combat_manager.h"
#include "include/shared/pixel_format_names.h"
typedef struct Module { char p0[0x28]; CombatManager *manager; char p2c[0x48 - 0x2c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } Module;
void ring_cancel_post_2000_b(Module *p) {
    CombatManager *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    if (p->a6) {
        k_ = 0;
        p->a6 = k_;
        if (!p->a7) {
            c = p->manager;
            if (c->melee_flag != 0) {
                c->melee_flag = k_;
                c->time_in_flag = 0.0f;
                r_ = &(*(struct Ring *)&c->ring);
                for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
                    if (t_->isfree == 0 && t_->type == 0x2000) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
                r_ = &(*(struct Ring *)&c->ring);
                RING_POST_R(0x2000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                *(u8 *)s = 0;
                s->flag = 1;
            }
        }
    }
}

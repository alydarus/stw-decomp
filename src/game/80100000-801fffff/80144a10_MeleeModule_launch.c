/* MeleeModule_launch @ 80144a10  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "match/melee_module.h"
#include "include/shared/pixel_format_names.h"
/* posts message 0x40 (argument +0x84) on the control ring, then mode 4 with animation 0x31 + attack index (+0x7b) */
s32 MeleeModule_launch(MeleeModule *host) {
    struct Ring *r_ = (struct Ring *)((char *)host->base.manager + 8);
    struct Slot *s;
    s8 i_;
    s8 st_;
    s32 k_;
    RING_POST((char *)host->base.manager, 0x40, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
    s->arg = host->attack_range;
    s->flag = 1;
    host->select_state = 4;
    host->launched_attack = host->chosen_attack + 0x31;
    host->flags64.b3 = 0;
    host->last_attack = host->chosen_attack;
    host->aggression_timer = 0.0f;
    return 1;
}

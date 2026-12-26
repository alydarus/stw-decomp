/* MeleeModule_state_init @ 80142994  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "match/melee_module.h"
#include "include/shared/pixel_format_names.h"
/* posts message 0x80 (argument -1) on the control ring and sets mode 1 */
void MeleeModule_state_init(MeleeModule *host) {
    struct Ring *r_ = (struct Ring *)((char *)host->base.manager + 8);
    struct Slot *s;
    s8 i_;
    s8 st_;
    s32 k_;
    RING_POST((char *)host->base.manager, 0x80, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
    s->arg = -1.0f;
    s->flag = 1;
    host->state = 1;
}

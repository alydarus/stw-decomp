/* check_mode @ 80145e44  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/melee_module.h"
extern u8 sda13_m7df6;
//@ 80145e44 check_mode
void fn_80142738(MeleeModule *, s32);
s32 fn_80145e44(MeleeModule *m) { if (!m->base.target->flags234.b1 || m->base.host->health.dist2 > 16.0f) { fn_80142738(m, 7); return 1; } return 0; }

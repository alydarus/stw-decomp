/* MeleeModule_state_wait_on_ground @ 80145e44  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/melee_module.h"
extern u8 sda13_m7df6;
//@ 80145e44 MeleeModule_state_wait_on_ground
void MeleeModule_set_state(MeleeModule *, s32);
s32 MeleeModule_state_wait_on_ground(MeleeModule *m) { if (!m->base.target->flags234.b1 || m->base.host->health.dist_sq > 16.0f) { MeleeModule_set_state(m, 7); return 1; } return 0; }

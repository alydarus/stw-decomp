/* MeleeModule_set_state @ 80142738  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/melee_module.h"
/* MeleeModule mode (+0x44) and the request (+0x38) that goes with it */
void MeleeModule_set_state(MeleeModule *m, int x) {
  if (x == m->state) return;
  m->state = x;
  switch ((u32)x) {
    case 0: case 1: m->base.priority = 0; break;
    case 2: m->base.priority = 0; break;
    case 3: case 5: m->base.priority = 0; break;
    case 7: m->base.priority = 0; break;
    case 11: m->base.priority = 0; break;
    case 16: m->base.priority = 0x32; break;
    case 8: m->base.priority = 0x32; break;
    case 17: m->base.priority = 0x32; break;
    case 18: m->base.priority = 0x32; break;
    case 9: m->base.priority = 0; break;
    case 10: m->base.priority = 0; break;
    case 12: case 13: case 14: case 15: m->base.priority = 0; m->replan_timer = 1.0f; m->return_state = x; break;
    case 4: case 6: return;
  }
}

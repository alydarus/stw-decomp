/* TargetModule_set_goal_pos @ 8012aa40  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/target_module.h"
/* copies a point into the TargetModule's +0x64 vector unless flag 3c.b0 is set; see target_module.h */
void TargetModule_set_goal_pos(TargetModule *m, const f32 *s) {
    if (m->order_flags.b0) return;
    m->flags75.b3 = 1;
    m->goal_pos[0] = s[0];
    m->goal_pos[1] = s[1];
    m->goal_pos[2] = s[2];
    m->goal_pos[3] = s[3];
}

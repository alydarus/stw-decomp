/* TargetModule_set_target_crowd @ 8012aecc  EXACT GC/2.7 -O4,s (passthru [(1, 2)]) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/target_module.h"
void TargetModule_set_shared_target_crowd(TargetModule *, s32, s32);

void TargetModule_set_target_crowd(TargetModule *m, s32 a, s32 b) {
    if (((void *)m->owner->crowd) == 0) {
        m->target_crowd = a;
        return;
    }
    TargetModule_set_shared_target_crowd(m, a, b);
}

/* FUN_8012aecc @ 8012aecc  EXACT GC/2.7 -O4,s (passthru [(1, 2)]) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/target_module.h"
void fn_8012af04(TargetModule *, s32, s32);

void fn_8012aecc(TargetModule *m, s32 a, s32 b) {
    if (((void *)m->owner->crowd) == 0) {
        m->target_crowd = a;
        return;
    }
    fn_8012af04(m, a, b);
}

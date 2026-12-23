/* Navigator_set_flag3c @ 8012b900  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/target_module.h"
void fn_800a1a74(AIHealth *, int, f32);

void Navigator_set_flag3c(TargetModule *m, s32 on) {
    s32 state;

    m->order_flags.b0 = 1;
    m->order_flags.b1 = on;
    state = m->mode;
    if ((state == 9) || (state == 0xA)) {
        fn_800a1a74(&m->owner->health, 0, 0.1f);
        m->mode = m->saved_mode;
    }
}

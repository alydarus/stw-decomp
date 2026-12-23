/* Navigator_set_flag3c @ 8012b900  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
#include "match/target_module.h"
void fn_800a1a74(AIHealth *, int, f32);

void Navigator_set_flag3c(TargetModule *m, s32 on) {
    s32 state;

    m->x3c.b0 = 1;
    m->x3c.b1 = on;
    state = m->xa4;
    if ((state == 9) || (state == 0xA)) {
        fn_800a1a74(&m->owner->health, 0, 0.1f);
        m->xa4 = m->xa8;
    }
}

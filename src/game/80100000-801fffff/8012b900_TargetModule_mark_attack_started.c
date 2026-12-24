/* TargetModule_mark_attack_started @ 8012b900  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/target_module.h"
void Tactics_KeepAttackersBack(Health *, int, f32);

void TargetModule_mark_attack_started(TargetModule *m, s32 on) {
    s32 state;

    m->order_flags.b0 = 1;
    m->order_flags.b1 = on;
    state = m->mode;
    if ((state == 9) || (state == 0xA)) {
        Tactics_KeepAttackersBack(&m->owner->health, 0, 0.1f);
        m->mode = m->saved_mode;
    }
}

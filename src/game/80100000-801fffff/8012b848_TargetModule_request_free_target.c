/* TargetModule_request_free_target @ 8012b848  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* TargetModule (target_module.h): remembers the state at +0xa8, as 8012b900 puts it back, and goes to state 9. */
#include "match/ctx.h"
#include "match/target_module.h"
void Tactics_KeepAttackersBack(Health *, int, f32);

/* plain getter as accepted for this family (ruling 2026-12-19, 8013f270); the DOL reads the word again for xa8 (8012b884) */
static inline u32 Mode(const TargetModule *m) { return m->mode; }

void TargetModule_request_free_target(TargetModule *m) {
    switch (Mode(m)) {
    case 0:
    case 3:
    case 4:
    case 5:
    case 7:
    case 9:
    case 10:
    case 11:
        return;
    case 8:
        break;
    case 1:
    case 2:
    case 6:
        m->saved_mode = m->mode;
        Tactics_KeepAttackersBack(&m->owner->health, 1, 3.0f);
        m->mode = 9;
        m->scan_timer = 1.0f;
        break;
    }
}

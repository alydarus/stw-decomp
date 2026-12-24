/* TargetModule_request_retarget @ 8012b8c4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* TargetModule (target_module.h): the twin of 8012b848 for state 11. */
#include "match/ctx.h"
#include "match/target_module.h"

/* plain getter as accepted for this family (ruling 2026-12-19, 8013f270); the DOL reads the word again for xa8 (8012b8ec) */
static inline u32 Mode(const TargetModule *m) { return m->mode; }

void TargetModule_request_retarget(TargetModule *m) {
    switch (Mode(m)) {
    case 0:
    case 3:
    case 7:
    case 9:
    case 10:
    case 11:
        return;
    case 8:
        break;
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
        m->saved_mode = m->mode;
        m->mode = 11;
        break;
    }
}

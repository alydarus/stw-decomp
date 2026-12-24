/* vobj_call_or_clear_801baf88 @ 801baf88  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
extern "C" void BallistaBolts_RemoveFinished(ProjectileEmitter *);
void fn_801baf88(ProjectileEmitter *p) {
    if (p->list != 0) {
        p->Update();
        BallistaBolts_RemoveFinished(p);
        return;
    }
    p->used = 0;
}

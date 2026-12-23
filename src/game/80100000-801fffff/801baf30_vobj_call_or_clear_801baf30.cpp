/* vobj_call_or_clear_801baf30 @ 801baf30  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
extern "C" void fn_801b62c8(ProjectileEmitter *);
extern "C" void fn_801baf30(ProjectileEmitter *p) {
    if (p->list != 0) {
        p->Update();
        fn_801b62c8(p);
        return;
    }
    p->used = 0;
}

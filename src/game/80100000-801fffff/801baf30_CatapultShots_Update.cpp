/* CatapultShots_Update @ 801baf30  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
extern "C" void CatapultShots_RemoveFinished(ProjectileEmitter *);
extern "C" void CatapultShots_Update(ProjectileEmitter *p) {
    if (p->list != 0) {
        p->Update();
        CatapultShots_RemoveFinished(p);
        return;
    }
    p->used = 0;
}

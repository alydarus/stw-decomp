/* MagicBullets_Update @ 801baed8  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
extern "C" void MagicBullets_RemoveFinished(ProjectileEmitter *);
void MagicBullets_Update(ProjectileEmitter *p) {
    if (p->list != 0) {
        p->Update();
        MagicBullets_RemoveFinished(p);
        return;
    }
    p->used = 0;
}

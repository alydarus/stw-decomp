/* HomingFireballs_Update @ 801bad6c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
    char trail[1];              /* the Trail of 801badd0 */
};
extern "C" void HomingFireballs_RemoveFinished(EmitterGroup *);
extern "C" void AttachedProjectiles_UpdateMatrices(void *);
void HomingFireballs_Update(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        HomingFireballs_RemoveFinished(p);
    } else {
        p->emitter.used = 0;
    }
    AttachedProjectiles_UpdateMatrices(p->trail);
}

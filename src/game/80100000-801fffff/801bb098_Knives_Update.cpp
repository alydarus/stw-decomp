/* Knives_Update @ 801bb098  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
    char p40[0x58 - 0x40];
    char trail[1];              /* the Trail of 801badd0 */
};
extern "C" void Knives_RemoveFinished(EmitterGroup *);
extern "C" void AttachedProjectiles_UpdateMatrices(void *);
extern "C" void Knives_Update(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        Knives_RemoveFinished(p);
    } else {
        p->emitter.used = 0;
    }
    AttachedProjectiles_UpdateMatrices(p->trail);
}

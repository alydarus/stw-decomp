/* Arrows_Update @ 801bb160  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    SpritePool pool2;
    ProjectileEmitter emitter;
    char p50[4];
    SpritePool *extra;
    char p58[0x6c - 0x58];
    char trail[1];              /* the Trail of 801badd0 */
};
extern "C" void Arrows_RemoveFinished(EmitterGroup *);
extern "C" void AttachedProjectiles_UpdateMatrices(void *);
extern "C" void Arrows_Update(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        Arrows_RemoveFinished(p);
    } else {
        p->emitter.used = 0;
        p->extra->used = 0;
    }
    AttachedProjectiles_UpdateMatrices(p->trail);
}

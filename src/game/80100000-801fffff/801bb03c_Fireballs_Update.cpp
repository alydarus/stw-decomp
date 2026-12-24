/* Fireballs_Update @ 801bb03c  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
};
extern "C" void Fireballs_RemoveFinished(EmitterGroup *);
extern "C" void Fireballs_Update(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        Fireballs_RemoveFinished(p);
        return;
    }
    p->emitter.used = 0;
}

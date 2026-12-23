/* vobj_call_or_clear3_801bb03c @ 801bb03c  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
};
extern "C" void fn_801b56f8(EmitterGroup *);
extern "C" void fn_801bb03c(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        fn_801b56f8(p);
        return;
    }
    p->emitter.used = 0;
}

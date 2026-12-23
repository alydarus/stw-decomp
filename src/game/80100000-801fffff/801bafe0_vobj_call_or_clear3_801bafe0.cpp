/* vobj_call_or_clear3_801bafe0 @ 801bafe0  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
};
extern "C" void fn_801b5140(EmitterGroup *);
extern "C" void fn_801bafe0(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        fn_801b5140(p);
        return;
    }
    p->emitter.used = 0;
}

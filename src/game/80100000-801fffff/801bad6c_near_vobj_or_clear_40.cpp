/* near_vobj_or_clear_40 @ 801bad6c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
    char trail[1];              /* the Trail of 801badd0 */
};
extern "C" void fn_801b6da8(EmitterGroup *);
extern "C" void fn_801badd0(void *);
void fn_801bad6c(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        fn_801b6da8(p);
    } else {
        p->emitter.used = 0;
    }
    fn_801badd0(p->trail);
}

/* vobj_call_or_clear2_801bb098 @ 801bb098  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
    char p40[0x58 - 0x40];
    char trail[1];              /* the Trail of 801badd0 */
};
extern "C" void fn_801b4540(EmitterGroup *);
extern "C" void fn_801badd0(void *);
extern "C" void fn_801bb098(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        fn_801b4540(p);
    } else {
        p->emitter.used = 0;
    }
    fn_801badd0(p->trail);
}

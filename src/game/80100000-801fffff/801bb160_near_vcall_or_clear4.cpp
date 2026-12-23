/* near_vcall_or_clear4 @ 801bb160  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
extern "C" void fn_801b2d58(EmitterGroup *);
extern "C" void fn_801badd0(void *);
extern "C" void fn_801bb160(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        fn_801b2d58(p);
    } else {
        p->emitter.used = 0;
        p->extra->used = 0;
    }
    fn_801badd0(p->trail);
}

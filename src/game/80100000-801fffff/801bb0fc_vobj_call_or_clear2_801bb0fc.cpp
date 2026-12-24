/* vobj_call_or_clear2_801bb0fc @ 801bb0fc  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "include/projectile_emitter.h"
struct EmitterGroup {
    SpritePool pool;
    ProjectileEmitter emitter;
    char p40[0x58 - 0x40];
    char trail[1];              /* the Trail of 801badd0 */
};
extern "C" void Axes_RemoveFinished(EmitterGroup *);
extern "C" void AttachedProjectiles_UpdateMatrices(void *);
void fn_801bb0fc(EmitterGroup *p) {
    if (p->emitter.list != 0) {
        p->emitter.Update();
        Axes_RemoveFinished(p);
    } else {
        p->emitter.used = 0;
    }
    AttachedProjectiles_UpdateMatrices(p->trail);
}

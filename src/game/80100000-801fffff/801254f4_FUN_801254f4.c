/* FUN_801254f4 @ 801254f4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "match/target_module.h"
#include "include/game_enums.h"
/* TargetModule reset (called by the constructor 80125414); 0x2f = CT_GIGANTES_BOSS (game_enums.h),
 * 0x184 = the number of animation ids (CONTRIBUTING "Type of the character type and the animation id") */
void fn_801254f4(TargetModule *m) {
    f32 zero;

    m->x80 = 0;
    m->x84 = 0;
    m->xc8 = 0;
    if (m->owner->char_type == CT_GIGANTES_BOSS) {
        m->xc9 = 1;
    } else {
        m->xc9 = 2;
    }
    m->x74.b0 = 0;
    zero = 0.0f;
    m->x40 = 0;
    m->target = 0;
    m->x34 = 0;
    m->x30 = 1;
    m->x75.b1 = 0;
    m->oldTarget = 0;
    m->x3c.b4 = 0;
    m->wantedId = 0;
    m->oldTargetTime = zero;
    m->xac = 0x184;
    m->xb0 = zero;
    m->xb4 = zero;
    m->xbc = zero;
    m->xb8 = 0;
    m->x74.b1 = 1;
    m->x74.b2 = 0;
    m->x3c.b0 = 0;
    m->x3c.b1 = 0;
    m->x3c.b3 = 0;
    m->x74.b3 = 0;
    m->x3c.b2 = 0;
    m->x75.b0 = 0;
    m->x75.b3 = 0;
    m->x78 = zero;
    m->x44 = zero;
    m->x48 = zero;
    m->x4c = zero;
    m->xa4 = 1;
    m->x74.b6 = 1;
    m->x38 = zero;
    m->xa0 = 0;
    m->x74.b7 = 0;
    m->xc0 = -30.0f;
}

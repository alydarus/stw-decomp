/* FUN_801315d0 @ 801315d0  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "match/combat_module.h"
/* same choice as 80130bd8, after clearing +0x3c and the flags 4c.b0 / 4c.b2 */
typedef struct CombatModule4e {
    CombatModule base;
    u8 x44[4];
    f32 x48;
    AIBits x4c;
    u8 x4d;
    s8 x4e;
} CombatModule4e;
void fn_801315d0(CombatModule4e *m) {
    m->base.target = 0;
    m->x4c.b0 = 0;
    m->x4c.b2 = 0;
    if (m->x48 > 0.0f) {
        m->base.priority = 0;
        m->x4e = 3;
        return;
    }
    if (!m->x4c.b0) {
        m->base.priority = 0;
        m->x4e = 0;
        return;
    }
    if (m->base.host->state30c.b2) {
        m->base.priority = 0x1F;
        m->x4e = 2;
        return;
    }
    m->base.priority = 0;
    m->x4e = 1;
}

/* FUN_8012db84 @ 8012db84  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "match/combat_module.h"
/* BlockModule (constructor 8012d2e4): set its mode (+0x6c) and the request (+0x38) for it */
typedef struct BlockModule {
    CombatModule base;
    AIChar *x44;
    s32 x48;
    u8 x4c[0x6c - 0x4c];
    s32 x6c;
    u8 x70[4];
    AIBits x74;
    AIBits x75;
} BlockModule;
void fn_8012db84(BlockModule *m, s32 mode) {
    m->x6c = mode;
    switch (mode) {
    case 0:
        m->base.priority = 0;
        return;
    case 1:
        m->base.priority = 0;
        m->x74.b7 = 0;
        m->x75.b1 = 0;
        return;
    case 2:
        if (m->x75.b3) {
            m->base.priority = 0x50;
            return;
        }
        if (m->x74.b5) {
            m->base.priority = 0x41;
            return;
        }
        m->base.priority = 0x1E;
        return;
    case 3:
        m->base.priority = 0;
        return;
    }
}

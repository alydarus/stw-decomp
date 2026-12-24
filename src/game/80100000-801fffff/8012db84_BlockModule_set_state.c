/* BlockModule_set_state @ 8012db84  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* BlockModule (constructor 8012d2e4): set its mode (+0x6c) and the request (+0x38) for it */
typedef struct BlockModule {
    CombatModule base;
    Character *attacker;
    s32 attacker_uid;
    u8 x4c[0x6c - 0x4c];
    s32 state;
    u8 x70[4];
    Bits8 flags74;
    Bits8 flags75;
} BlockModule;
void BlockModule_set_state(BlockModule *m, s32 mode) {
    m->state = mode;
    switch (mode) {
    case 0:
        m->base.priority = 0;
        return;
    case 1:
        m->base.priority = 0;
        m->flags74.b7 = 0;
        m->flags75.b1 = 0;
        return;
    case 2:
        if (m->flags75.b3) {
            m->base.priority = 0x50;
            return;
        }
        if (m->flags74.b5) {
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

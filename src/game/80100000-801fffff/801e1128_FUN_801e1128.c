/* FUN_801e1128 @ 801e1128  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e0da8 passes the projectile (also used by 801e1190) and copies the on byte
   from the 0x80000 message sent by 801e2fa8. 8013ce10 reads the order at +0xb0.
   801e0480 adds CombatManager.frame_time to +0xd8. See TacticalModule table 80331764. */
#include "match/ctx.h"

struct TacticalModule {
    char p0[0x28];
    struct CombatManager *manager;
    char p2c[0xb0 - 0x2c];
    void *order;
    char pb4[0xc0 - 0xb4];
    void *projectile;
    char pc4[0xd8 - 0xc4];
    f32 elapsed;
    char pdc[2];
    u8 on : 1;
};

void fn_801e2fa8(struct CombatManager *, u8 value, u8 on);

void fn_801e1128(struct TacticalModule *module, void *projectile) {
    if (module->on) {
        fn_801e2fa8(module->manager, 8, 0);
        module->on = 0;
    }
    module->order = projectile;
    module->projectile = projectile;
    module->elapsed = 0.0f;
}

/* FUN_80140970 @ 80140970  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* change the module's character (+0x3c): drop the old one (8014172c), take the new one (801409d8) */
typedef struct CombatModule5c {
    CombatModule base;
    u8 x44[0x58 - 0x44];
    f32 x58;
    f32 x5c;
} CombatModule5c;
void FUN_8013ee14(CombatModule5c *);
void fn_801409d8(CombatModule5c *);
void fn_8014172c(CombatModule5c *);

void fn_80140970(CombatModule5c *m, Character *c) {
    f32 zero;

    if (m->base.target != c) {
        fn_8014172c(m);
        m->base.target = c;
        if (m->base.target != 0) {
            fn_801409d8(m);
            zero = 0.0f;
            m->x58 = zero;
            m->x5c = zero;
        }
        FUN_8013ee14(m);
    }
}

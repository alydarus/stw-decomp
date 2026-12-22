/* FUN_8013c854 @ 8013c854  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* reset of the module whose state (+0xa8) 8013d894 sets; +0xbc is its request halfword */
typedef struct CombatModuleBC {
    CombatModule base;
    u8 x44[0xa8 - 0x44];
    s32 xa8;
    f32 xac;
    s32 xb0;
    f32 xb4;
    f32 xb8;
    s16 xbc;
} CombatModuleBC;
void fn_8013c854(CombatModuleBC *m) {
    f32 zero;

    m->xb0 = 0;
    zero = 0.0f;
    m->xa8 = 1;
    m->xac = zero;
    m->xb8 = 1.0f;
    m->xbc = 3;
    m->xb4 = zero;
}

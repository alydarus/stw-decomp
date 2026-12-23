/* FUN_8013c854 @ 8013c854  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* reset of the module whose state (+0xa8) 8013d894 sets; +0xbc is its request halfword */
typedef struct CombatModuleBC {
    CombatModule base;
    u8 x44[0xa8 - 0x44];
    s32 state;
    f32 timer;
    s32 marker;
    f32 xb4;
    f32 marker_radius;
    s16 state_priority;
} CombatModuleBC;
void fn_8013c854(CombatModuleBC *m) {
    f32 zero;

    m->marker = 0;
    zero = 0.0f;
    m->state = 1;
    m->timer = zero;
    m->marker_radius = 1.0f;
    m->state_priority = 3;
    m->xb4 = zero;
}

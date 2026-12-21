/* RangedModule_fire_check @ 8012cac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012c6f4 calls this with a target. GC 8012cc24 starts the one-second delay
 * on a failed shot, 8012c770 clears it and sets the close-range flag on message 4
 * with argument <= 2. See CombatManager.frame_time in w6_types.h, dist_sq in
 * 80135ffc and the common module hold field in 8012de54 and 8013123c. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0x118];
    f32 frame_time;
} CombatManager;

typedef struct Character {
    char p0[0x320];
    f32 dist_sq;
} Character;

typedef struct RangedModule {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[8];
    s16 hold;
    char p3a[0x44 - 0x3a];
    f32 shotDelay;
    u8 closeRange;
} RangedModule;

void fn_8012cac8(RangedModule *module)
{
    f32 distanceSq = module->owner->dist_sq;
    f32 delay;

    if (distanceSq < 6.25f) {
        module->closeRange = 1;
        module->hold = 0;
        return;
    }
    if (module->closeRange && distanceSq < 25.0f) {
        module->hold = 0;
        return;
    }
    delay = module->shotDelay;
    if (delay > 0.0f) {
        module->shotDelay = delay - module->manager->frame_time;
        module->hold = 0;
        return;
    }
    module->closeRange = 0;
    module->hold = 60;
}

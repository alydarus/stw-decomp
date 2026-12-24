/* AresSpecialModule_pick_attack_phase1 @ 8025fa68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
extern char sda13_m6630;    /* random number generator */
extern u8 sda13_m627a;      /* number of AresSpecialModules */

s32 Rng_int(void *, int);

/* calls up fighters (5) or clones (3) */
void AresSpecialModule_pick_attack_phase1(AresSpecialModule *module) {
    s32 chance = Rng_int(&sda13_m6630, 100);
    if (module->last_attack == 3 || sda13_m627a > 1 || chance < 30) {
        module->step = 5;
        return;
    }
    module->step = 3;
}

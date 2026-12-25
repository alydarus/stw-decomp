/* MinotaurSpecial_CheckChargeEnded @ 80241658 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) && of two negated tests -> nested ifs */
#include "match/minotaur_special.h"
extern char sda13_m6630;
f32 sda13_m7c20 = 5.0f;
extern f32 D_80360434[];    /* the clock */
s32 Rng_int(void *, s32);
void MinotaurSpecial_CheckChargeEnded(MinotaurSpecial *module) {
    u8 charges;
    u8 over;
    if (module->owner->activity.data.id == 0x1A) {
        u8 flags = WHOLE_BYTE(module->manager->owner->activity.data.flags.byte.hi);
        over = 1;
        if (!((flags >> 5) & 1)) {
            if (!((flags >> 6) & 1)) {
                over = 0;
            }
        }
        if (over == 0) return;
    }
    charges = module->charges;
    module->charges = charges + 1;
    module->reach = (f32)(Rng_int(&sda13_m6630, 6) + 2);
    module->next_charge = sda13_m7c20 + D_80360434[0];
    module->step = 5;
}

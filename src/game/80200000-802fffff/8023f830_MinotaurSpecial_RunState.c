/* 8023f830 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_RunState */
#include "match/minotaur_special.h"
extern char sda_m6630;
extern int Rng_int(void *, int);
extern void MinotaurSpecial_TryStartCharge(MinotaurSpecial *);
extern void GrabModule_RunState(MinotaurSpecial *);
extern void MinotaurSpecial_UpdateCharge(MinotaurSpecial *);
extern void WaitForChargeEnd__15MinotaurSpecialFv(MinotaurSpecial *);
extern void MinotaurSpecial_StartChargeNearVictim(MinotaurSpecial *);
extern void MinotaurSpecial_PlanChargeNearVictim(MinotaurSpecial *);
extern void MinotaurSpecial_CheckChargeEnded(MinotaurSpecial *);
void MinotaurSpecial_RunState(MinotaurSpecial *o) {
    u8 again;
    if (o->target == 0) return;
    if (o->mode == 0 || o->mode > 4) {
    do {
        again = 0;
        switch (o->step) {
        case 1:
            MinotaurSpecial_TryStartCharge(o);
            GrabModule_RunState(o);
            break;
        case 2:
            MinotaurSpecial_UpdateCharge(o);
            WaitForChargeEnd__15MinotaurSpecialFv(o);
            break;
        case 3:
            WaitForChargeEnd__15MinotaurSpecialFv(o);
            break;
        case 4:
            WaitForChargeEnd__15MinotaurSpecialFv(o);
            break;
        case 0:
        case 5:
            o->flags.b3 = 0;
            if (o->charges > 2 && Rng_int(&sda_m6630, 100) < 0x19) o->step = 1;
            else o->step = 6;
            again = 1;
            break;
        case 6:
            MinotaurSpecial_StartChargeNearVictim(o);
            if ((int)o->step == 6) GrabModule_RunState(o);
            break;
        case 7:
            MinotaurSpecial_PlanChargeNearVictim(o);
            MinotaurSpecial_CheckChargeEnded(o);
            break;
        case 8:
            MinotaurSpecial_CheckChargeEnded(o);
            break;
        case 9:
            MinotaurSpecial_CheckChargeEnded(o);
            break;
        case 10:
            GrabModule_RunState(o);
            break;
        }
    } while (again);
    } else {
        GrabModule_RunState(o);
    }
}

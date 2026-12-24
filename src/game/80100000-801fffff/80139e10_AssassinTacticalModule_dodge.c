/* 80139e10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AssassinTacticalModule_dodge; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80139788 subtracts CombatManager.frame_time from the random delay at +0x8c,
 * using the limit at +0x90 set by 801395f0. GC 80139e10 passes the target at
 * +0x3c to Activities_StartDodge (8001f000). See 80136abc for the radius and
 * target position, 80136414 for the mover, 80135ffc for dist_sq and w6_types.h
 * for Character.activity.
 * GC r2-0x603c and r2-0x5fdc hold 16.0f and pi. GC 80139ef0 sweeps the arc
 * using the second argument as the direction flag. GC 80139e74 passes
 * the full comparison result in r4. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x3c - 0x30];
    Character *target;
    char p40[0x8c - 0x40];
    f32 delay, maxDelay;
    Bits8 flags94, flags95;
} AssassinTacticalModule;

extern int sda_m6630;
extern u8 AssassinTacticalModule_roll_around(AssassinTacticalModule *, int, float);
extern void Activities_StartDodge(void *, u8, Character *, int, int);
extern float Rng_float(void *);

void AssassinTacticalModule_dodge(AssassinTacticalModule *brain, u8 mode, int arg)
{
    u8 option = arg;
    if (brain->flags94.b1 && brain->owner->health.dist_sq < 16.0f && (mode == 1 || mode == 2)) {
        if (!AssassinTacticalModule_roll_around(brain, mode == 1, 3.1415927f)) {
            Activities_StartDodge(&brain->owner->activity, mode, brain->target, brain->flags95.b1, option);
        }
    } else {
        Activities_StartDodge(&brain->owner->activity, mode, brain->target, brain->flags95.b1, option);
    }
    brain->delay = brain->maxDelay * Rng_float(&sda_m6630);
}

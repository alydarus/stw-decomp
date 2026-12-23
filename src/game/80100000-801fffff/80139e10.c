/* 80139e10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80139e10; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80139788 subtracts CombatManager.frame_time from the random delay at +0x8c,
 * using the limit at +0x90 set by 801395f0. GC 80139e10 passes the target at
 * +0x3c to Activities_StartDodge (8001f000). See 80136abc for the radius and
 * target position, 80136414 for the mover, 80135ffc for dist_sq and w6_types.h
 * for Character.activity.
 * GC r2-0x603c and r2-0x5fdc hold 16.0f and pi. GC 80139ef0 sweeps the arc
 * using the second argument as the direction flag. GC 80139e74 passes
 * the full comparison result in r4. */
#include "match/ctx.h"

typedef struct {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct {
    char p0[0x24c];
    char activity[0x80];
    char p2cc[0x320 - 0x2cc];
    f32 dist_sq;
} Character;

typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x3c - 0x30];
    Character *target;
    char p40[0x8c - 0x40];
    f32 delay, maxDelay;
    Bits flags94, flags95;
} Brain;

extern int sda_m6630;
extern u8 fn_80139ef0(Brain *, int, float);
extern void Activities_StartDodge(void *, u8, Character *, int, u8);
extern float Rng_float(void *);

void fn_80139e10(Brain *brain, u8 mode, int arg)
{
    u8 option = arg;
    if (brain->flags94.b40 && brain->owner->dist_sq < 16.0f && (mode == 1 || mode == 2)) {
        if (!fn_80139ef0(brain, mode == 1, 3.1415927f)) {
            Activities_StartDodge(brain->owner->activity, mode, brain->target, brain->flags95.b40, option);
        }
    } else {
        Activities_StartDodge(brain->owner->activity, mode, brain->target, brain->flags95.b40, option);
    }
    brain->delay = brain->maxDelay * Rng_float(&sda_m6630);
}

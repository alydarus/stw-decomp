/* FUN_8013c854 @ 8013c854  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8013ce10 uses Order +0xb0 for the goal, switches on +0xa8 and tests bit
 * 0x80 at +0xbe before saving the goal. GC 8013c8f0 copies +0xbc into the common
 * module hold field (+0x38, see 8012de54) and counts down +0xac and +0xb4
 * by CombatManager.frame_time. GC 8013d990 copies +0xb8 to the steering radius
 * at +0x70 (see 80135ffc).
 * GC 8013d894 assigns the same hold value (3) for state 1. */
#include "match/ctx.h"

typedef struct Order Order;
typedef struct Brain {
    char p0[0xa8];
    int state;
    f32 stateTimer;
    Order *order;
    f32 timer;
    f32 radius;
    s16 stateHold;
} Brain;

void fn_8013c854(Brain *brain)
{
    brain->order = NULL;
    brain->state = 1;
    brain->stateTimer = 0.0f;
    brain->radius = 1.0f;
    brain->stateHold = 3;
    brain->timer = 0.0f;
}

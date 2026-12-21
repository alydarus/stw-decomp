/* state_set @ 8013d894  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8013ce10 uses Order +0xb0 for the goal, switches on +0xa8 and tests bit
 * 0x80 at +0xbe before saving the goal. GC 8013c8f0 copies +0xbc into the common
 * module hold field (+0x38, see 8012de54) and counts down +0xac and +0xb4
 * by CombatManager.frame_time. GC 8013d990 copies +0xb8 to the steering radius
 * at +0x70 (see 80135ffc). */
#include "match/ctx.h"

typedef struct Order Order;
typedef struct Brain {
    char p0[0xa8];
    int state;
    char pac[4];
    Order *order;
    char pb4[8];
    s16 stateHold;
    u8 hasGoal : 1;
} Brain;

extern u8 fn_80066434(Order *);

void fn_8013d894(Brain *brain, int state)
{
    if (state <= 1 && brain->order && fn_80066434(brain->order)) {
        state = 6;
    }
    brain->state = state;
    switch ((u32)brain->state) {
    case 0:
        brain->stateHold = 3;
        break;
    case 1:
        brain->stateHold = 3;
        break;
    case 2:
        brain->stateHold = 3;
        break;
    case 3:
        brain->stateHold = 67;
        break;
    case 4:
        brain->stateHold = 3;
        break;
    case 5:
        brain->stateHold = 67;
        break;
    case 6:
        brain->hasGoal = 0;
        brain->stateHold = 67;
        break;
    case 7:
        brain->stateHold = 67;
        break;
    case 8:
        brain->stateHold = 45;
        break;
    case 9:
        brain->stateHold = 45;
        break;
    }
}

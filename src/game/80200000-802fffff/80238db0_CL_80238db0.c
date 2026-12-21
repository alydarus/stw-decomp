/* CL_80238db0 @ 80238db0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80237fa4 sets +0x40 from the side at owner+0x568. Animation names come from
   the DOL table at 8031c408 (indices 306, 308, 310). */
#include "match/ctx.h"

typedef struct {
    char pad[0x40];
    int side;
} LadderState;

enum {
    ANIM_LADDER_ATTACK_DOWN_LEFT_LEG_UP = 306,
    ANIM_SIDE_ATTACK_LEFT_DOWN_LEFT_LEG_UP = 308,
    ANIM_SIDE_ATTACK_RIGHT_DOWN_LEFT_LEG_UP = 310
};

int fn_80238db0(LadderState *state)
{
    int animation = ANIM_LADDER_ATTACK_DOWN_LEFT_LEG_UP;

    switch (state->side) {
    case -1:
        animation = ANIM_SIDE_ATTACK_RIGHT_DOWN_LEFT_LEG_UP;
        break;
    case 0:
        break;
    case 1:
        animation = ANIM_SIDE_ATTACK_LEFT_DOWN_LEFT_LEG_UP;
        break;
    }
    return animation;
}

/* CL_80238e64 @ 80238e64  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80237fa4 sets +0x40 from the side at owner+0x568. Animation names come from
   the DOL table at 8031c408 (indices 313, 315, 317). */
#include "match/ctx.h"

typedef struct {
    char pad[0x40];
    int side;
} LadderState;

enum {
    ANIM_LADDER_ATTACK_UP_RIGHT_LEG_UP = 313,
    ANIM_SIDE_ATTACK_LEFT_UP_RIGHT_LEG_UP = 315,
    ANIM_SIDE_ATTACK_RIGHT_UP_RIGHT_LEG_UP = 317
};

int fn_80238e64(LadderState *state)
{
    int animation = ANIM_LADDER_ATTACK_UP_RIGHT_LEG_UP;

    switch (state->side) {
    case -1:
        animation = ANIM_SIDE_ATTACK_RIGHT_UP_RIGHT_LEG_UP;
        break;
    case 0:
        break;
    case 1:
        animation = ANIM_SIDE_ATTACK_LEFT_UP_RIGHT_LEG_UP;
        break;
    }
    return animation;
}

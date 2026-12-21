/* CL_80238dec @ 80238dec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80237fa4 sets +0x40 from the side at owner+0x568. Animation names come from
   the DOL table at 8031c408 (indices 307, 309, 311). */
#include "match/ctx.h"

typedef struct {
    char pad[0x40];
    int side;
} LadderState;

enum {
    ANIM_LADDER_ATTACK_DOWN_RIGHT_LEG_UP = 307,
    ANIM_SIDE_ATTACK_LEFT_DOWN_RIGHT_LEG_UP = 309,
    ANIM_SIDE_ATTACK_RIGHT_DOWN_RIGHT_LEG_UP = 311
};

int fn_80238dec(LadderState *state)
{
    int animation = ANIM_LADDER_ATTACK_DOWN_RIGHT_LEG_UP;

    switch (state->side) {
    case -1:
        animation = ANIM_SIDE_ATTACK_RIGHT_DOWN_RIGHT_LEG_UP;
        break;
    case 0:
        break;
    case 1:
        animation = ANIM_SIDE_ATTACK_LEFT_DOWN_RIGHT_LEG_UP;
        break;
    }
    return animation;
}

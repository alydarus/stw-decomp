/* CL_80238f60 @ 80238f60  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80237fa4 sets +0x40 from the side at owner+0x568. Animation names come from
   the DOL table at 8031c408 (indices 319, 321). */
#include "match/ctx.h"

typedef struct {
    char pad[0x40];
    int side;
} LadderState;

enum {
    ANIM_LADDER_IDLE_LEFT_LEG_UP = 319,
    ANIM_SIDE_LADDER_IDLE_LEFT_LEG_UP = 321
};

int fn_80238f60(LadderState *state)
{
    int animation = ANIM_LADDER_IDLE_LEFT_LEG_UP;

    switch (state->side) {
    case 0:
        break;
    case 1:
    case -1:
        animation = ANIM_SIDE_LADDER_IDLE_LEFT_LEG_UP;
        break;
    }
    return animation;
}

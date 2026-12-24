/* LadderClips_GetOffBottomRightLeg @ 80238f00  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238f00 {
    ActivityData base; char p10[0x40 - 0x10];
    int on_side;    /* 0x40 of Act3b_LadderClimb: 0 in the middle, 1 and -1 at the two sides */
} S80238f00;
int LadderClips_GetOffBottomRightLeg(S80238f00 *p) {
int r = 289; switch (p->on_side) { case 0: break; case 1: case -1: r = 291; break; } return r;
}

/* LadderClips_GetOffTopLeftLeg @ 80238ed0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238ed0 {
    ActivityData base; char p10[0x40 - 0x10];
    int on_side;    /* 0x40 of Act3b_LadderClimb: 0 in the middle, 1 and -1 at the two sides */
} S80238ed0;
int LadderClips_GetOffTopLeftLeg(S80238ed0 *p) {
int r = 292; switch (p->on_side) { case 0: break; case 1: case -1: r = 294; break; } return r;
}

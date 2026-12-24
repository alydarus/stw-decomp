/* LadderClips_IdleRightLeg @ 80238f90  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238f90 {
    ActivityData base; char p10[0x40 - 0x10];
    int on_side;    /* 0x40 of Act3b_LadderClimb: 0 in the middle, 1 and -1 at the two sides */
} S80238f90;
int LadderClips_IdleRightLeg(S80238f90 *p) {
int r = 320; switch (p->on_side) { case 0: break; case 1: case -1: r = 322; break; } return r;
}

/* LadderClips_AttackUpRightLeg @ 80238e64  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238e64 {
    ActivityData base; char p10[0x40 - 0x10];
    int on_side;    /* 0x40 of Act3b_LadderClimb: 0 in the middle, 1 and -1 at the two sides */
} S80238e64;
int LadderClips_AttackUpRightLeg(S80238e64 *p) {
int r = 313; switch (p->on_side) { case -1: r = 317; break; case 0: break; case 1: r = 315; break; } return r;
}

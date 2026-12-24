/* LadderClips_AttackDownLeftLeg @ 80238db0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238db0 {
    ActivityData base; char p10[0x40 - 0x10];
    int on_side;    /* 0x40 of Act3b_LadderClimb: 0 in the middle, 1 and -1 at the two sides */
} S80238db0;
int LadderClips_AttackDownLeftLeg(S80238db0 *p) {
int r = 306; switch (p->on_side) { case -1: r = 310; break; case 0: break; case 1: r = 308; break; } return r;
}

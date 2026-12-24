/* LadderClips_AttackDownRightLeg @ 80238dec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238dec {
    ActivityData base; char p10[0x40 - 0x10];
    int on_side;    /* 0x40 of Act3b_LadderClimb: 0 in the middle, 1 and -1 at the two sides */
} S80238dec;
int LadderClips_AttackDownRightLeg(S80238dec *p) {
int r = 307; switch (p->on_side) { case -1: r = 311; break; case 0: break; case 1: r = 309; break; } return r;
}

/* LadderClips_GetOffBottomLeftLeg @ 80238f30  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238f30 {
    ActivityData base; char p10[0x40 - 0x10];
    int x40;
} S80238f30;
int LadderClips_GetOffBottomLeftLeg(S80238f30 *p) {
int r = 288; switch (p->x40) { case 0: break; case 1: case -1: r = 290; break; } return r;
}

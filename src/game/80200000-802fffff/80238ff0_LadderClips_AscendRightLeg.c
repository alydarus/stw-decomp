/* LadderClips_AscendRightLeg @ 80238ff0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80238ff0 {
    ActivityData base; char p10[0x40 - 0x10];
    int x40;
} S80238ff0;
int LadderClips_AscendRightLeg(S80238ff0 *p) {
int r = 298; switch (p->x40) { case 0: break; case 1: case -1: r = 300; break; } return r;
}

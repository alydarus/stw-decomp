/* CL_80239050 @ 80239050  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80239050 {
    ActivityData base; char p10[0x40 - 0x10];
    int x40;
} S80239050;
int fn_80239050(S80239050 *p) {
int r = 303; switch (p->x40) { case 0: break; case 1: case -1: r = 305; break; } return r;
}

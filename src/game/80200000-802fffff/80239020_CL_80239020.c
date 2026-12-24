/* CL_80239020 @ 80239020  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80239020 {
    ActivityData base; char p10[0x40 - 0x10];
    int x40;
} S80239020;
int fn_80239020(S80239020 *p) {
int r = 302; switch (p->x40) { case 0: break; case 1: case -1: r = 304; break; } return r;
}

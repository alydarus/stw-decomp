/* CL_80238f00 @ 80238f00  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S80238f00 {
    char p0[0x40];
    int x40;
} S80238f00;
int fn_80238f00(S80238f00 *p) {
int r = 289; switch (p->x40) { case 0: break; case 1: case -1: r = 291; break; } return r;
}

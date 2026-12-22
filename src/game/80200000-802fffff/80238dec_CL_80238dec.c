/* CL_80238dec @ 80238dec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S80238dec {
    char p0[0x40];
    int x40;
} S80238dec;
int fn_80238dec(S80238dec *p) {
int r = 307; switch (p->x40) { case -1: r = 311; break; case 0: break; case 1: r = 309; break; } return r;
}

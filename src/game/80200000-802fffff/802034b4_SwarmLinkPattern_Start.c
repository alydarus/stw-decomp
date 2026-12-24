/* SwarmLinkPattern_Start @ 802034b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct E { char p0[0x48]; float f48; int f4c; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char pad[3]; };
void SwarmLinkPattern_Start(void *x, struct E *arr) {
    int i;
    for (i = 0; i < 8; i++) {
        arr[i].f4c = -1;
        arr[i].f48 = 3.0f;
        arr[i].a0 = 1;
    }
}

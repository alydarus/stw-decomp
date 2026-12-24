/* AmbientSlots_Alloc @ 8020c4a0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern u8 D_803deaa8[];
int AmbientSlots_Alloc(void) {
    int i;
    for (i = 0; i < 16; i++) {
        if (D_803deaa8[i] == 0) { D_803deaa8[i] = 1; return i; }
    }
    return -1;
}

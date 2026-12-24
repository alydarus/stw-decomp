/* Ent_PRELOAD_ANIM_STREAM_IsDone @ 802264c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u32 strlen(u32);
int Ent_PRELOAD_ANIM_STREAM_IsDone(int *p) {
    int n = 0; int m = 0; u8 i;
    for (i = 0; i < 4; i++) {
        if ((u32)p[i + 5] != 0) {
            if (strlen(p[i + 5]) != 0) {
                n++;
                if (p[i + 11] == 2) m++;
            }
        }
    }
    return n == m;
}

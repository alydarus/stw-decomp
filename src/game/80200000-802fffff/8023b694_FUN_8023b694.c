/* FUN_8023b694 @ 8023b694 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for i<N: elem ptr = base+i*S */
#include "match/ctx.h"
void fn_800808b8(int, int);
void fn_8023b694(char *arg0) {
    int i;
    for (i = 0; i < 20; i++) {
        char *t = arg0 + i * 0x6c;
        fn_800808b8((int)t, (int)(t + 0xC));
    }
}

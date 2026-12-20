/* FUN_8021bbe8 @ 8021bbe8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for i<N: elem ptr = base+i*S */
#include "match/ctx.h"
void fn_800808b8(int, int);
void fn_8021bbe8(char *arg0) {
    int i;
    for (i = 0; i < 9; i++) {
        char *t = arg0 + i * 0x6c;
        fn_800808b8((int)t, (int)(t + 0xC));
    }
}

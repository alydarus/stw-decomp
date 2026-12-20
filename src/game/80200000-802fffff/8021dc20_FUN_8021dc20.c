/* FUN_8021dc20 @ 8021dc20 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop */
#include "match/ctx.h"
void fn_800808b8(int, int);
void fn_8021dc20(char *arg0) {
    int i;
    for (i = 0; i < 0x27; i++) {
        char *t = *(char **)(arg0 + 0x10) + i * 0x7C;
        fn_800808b8((int)t, (int)(t + 0xC));
    }
}

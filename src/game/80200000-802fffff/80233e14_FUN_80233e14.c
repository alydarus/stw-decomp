/* FUN_80233e14 @ 80233e14 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) i = p->s8cnt++ ; arr[i] = x */
#include "match/ctx.h"
void fn_80233e14(char *r3, char *r4) {
    int i = (*(s8 *)(r3 + 0x3c))++;
    (*(int **)(r3 + 0x34))[i] = (int)r4;
    *(char **)(r4 + 0x24) = r3;
}

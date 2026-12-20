/* CL_8027ca44 @ 8027ca44  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_8027cce8(int);
void fn_8027ca44(char *p) {
    u16 i; u16 j;
    for (i = 0; i < *(u16 *)(p + 6); i++) fn_8027cce8(((int *)*(char **)(p + 0xc))[i]);
    for (j = 0; j < *(u16 *)(p + 4); j++) ((char **)*(char **)(p + 0xc))[j] = *(char **)(p + 8) + j * 0x3c;
    *(u16 *)(p + 6) = 0;
}

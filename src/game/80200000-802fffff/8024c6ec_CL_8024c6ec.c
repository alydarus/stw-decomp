/* CL_8024c6ec @ 8024c6ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_8024cfd0(int);
void fn_8024c6ec(char *p) {
    u16 i; u16 j;
    for (i = 0; i < *(u16 *)(p + 6); i++) fn_8024cfd0(((int *)*(char **)(p + 0xc))[i]);
    for (j = 0; j < *(u16 *)(p + 4); j++) ((char **)*(char **)(p + 0xc))[j] = *(char **)(p + 8) + j * 0x27c;
    *(u16 *)(p + 6) = 0;
}

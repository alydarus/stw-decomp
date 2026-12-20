/* CL_80208b48 @ 80208b48  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_80208efc(int);
void fn_80208b48(char *p) {
    u8 i; u8 j;
    for (i = 0; i < *(u8 *)(p + 5); i++) fn_80208efc(((int *)*(char **)(p + 0xc))[i]);
    for (j = 0; j < *(u8 *)(p + 4); j++) ((char **)*(char **)(p + 0xc))[j] = *(char **)(p + 8) + j * 0x1308;
    *(u8 *)(p + 5) = 0;
}

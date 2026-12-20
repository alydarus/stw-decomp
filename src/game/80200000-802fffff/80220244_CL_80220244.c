/* CL_80220244 @ 80220244  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-u) - worker B */
#include "match/ctx.h"
void fn_802204f0(int);
void fn_80220244(char *p) {
    u8 i; u8 j;
    for (i = 0; i < *(u8 *)(p + 5); i++) fn_802204f0(((int *)*(char **)(p + 0xc))[i]);
    for (j = 0; j < *(u8 *)(p + 4); j++) ((char **)*(char **)(p + 0xc))[j] = *(char **)(p + 8) + j * 0x6c;
    *(u8 *)(p + 5) = 0;
}

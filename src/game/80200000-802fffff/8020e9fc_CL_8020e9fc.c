/* CL_8020e9fc @ 8020e9fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-u) - worker B */
#include "match/ctx.h"
void fn_8020ecbc(int);
void fn_8020e9fc(char *p) {
    u8 i; u8 j;
    for (i = 0; i < *(u8 *)(p + 5); i++) fn_8020ecbc(((int *)*(char **)(p + 0xc))[i]);
    for (j = 0; j < *(u8 *)(p + 4); j++) ((char **)*(char **)(p + 0xc))[j] = *(char **)(p + 8) + j * 0x48;
    *(u8 *)(p + 5) = 0;
}

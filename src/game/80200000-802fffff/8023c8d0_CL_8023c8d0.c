/* CL_8023c8d0 @ 8023c8d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:8020f0a8) - worker B */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_8023c8d0(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        fn_80193e28(sda13_m6a54, (int)(e + 4));
        *(int *)(e + 0xc) = z;
    }
    *(int *)(p + 4) = 0;
}

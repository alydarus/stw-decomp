/* CL_80279820 @ 80279820  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_80279820(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        fn_80193e28(sda13_m6a54, (int)(e + 8));
        *(int *)(e + 0xc) = z;
    }
    *(int *)(p + 4) = 0;
}

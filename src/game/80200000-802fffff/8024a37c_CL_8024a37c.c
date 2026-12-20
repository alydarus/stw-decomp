/* CL_8024a37c @ 8024a37c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_8024a37c(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        fn_80193e28(sda13_m6a54, (int)(e + 4));
        *(int *)(e + 8) = z;
    }
    *(int *)(p + 4) = 0;
}
